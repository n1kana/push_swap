CHK=./checker; R=report.txt; : > $R
{
echo "=== REPORT $(date) ==="
for n in 3 5 100 500; do
  echo; echo "##### n=$n (20 runs) #####"
  : > /tmp/ops_$n.txt; ko=0; worst=0; worst_arg=""
  for i in $(seq 1 20); do
    ARG=$(seq -1000 1000 | shuf -n $n | tr '\n' ' ')
    ops=$(./push_swap $ARG | wc -l)
    res=$(./push_swap $ARG | $CHK $ARG 2>&1)
    echo "$ops" >> /tmp/ops_$n.txt
    [ "$res" != "OK" ] && { ko=$((ko+1)); echo "run $i: RESULT=[$res] ops=$ops"; echo "  ARG=$ARG" | cut -c1-300; }
    [ "$ops" -gt "$worst" ] && { worst=$ops; worst_arg="$ARG"; }
  done
  awk -v n=$n 'NR==1{min=max=$1} {s+=$1; if($1<min)min=$1; if($1>max)max=$1} END{printf "min=%d avg=%.1f max=%d\n",min,s/NR,max}' /tmp/ops_$n.txt
  echo "non-OK: $ko / 20"
  echo "pire cas: $worst ops"
  echo "ARG du pire cas: $worst_arg" | cut -c1-4000
done
echo; echo "##### cas limites #####"
echo "sans arg: [$(./push_swap 2>&1)]"
echo "doublon: [$(./push_swap 1 2 2 2>&1)]"
echo "non-nombre: [$(./push_swap 1 a 3 2>&1)]"
echo "deja trie: $(./push_swap 1 2 3 4 5 6 | wc -l) ops"
echo "INT_MAX/MIN: [$(./push_swap 2147483647 -2147483648 0 2>&1 | tr '\n' ' ')]"
echo; echo "##### temps 500 #####"
ARG=$(seq -1000 1000 | shuf -n 500 | tr '\n' ' ')
( time ./push_swap $ARG > /dev/null ) 2>&1
echo; echo "##### norminette #####"
norminette 2>&1 | grep -v ": OK!" | head -40
echo; echo "##### SOURCES #####"
for f in push_swap.h medium.c algo_utils.c simple.c print_op.c move_utils.c; do
  [ -f "$f" ] && { echo; echo "----- $f -----"; cat "$f"; }
done
} >> $R 2>&1
echo "fini -> $R ($(wc -l < $R) lignes)"
