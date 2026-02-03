#!/bin/bash

# ./push_swap $(shuf -i 0-4000000 -n 10 | awk '{print $1 - 2000000}')

echo "Valgrind test"
valgrind -q --leak-check=yes ./push_swap $(shuf -i 0-4000000 -n 0 | awk '{print $1 - 2000000}' | tr '\n' ' ') > /dev/null
valgrind -q --leak-check=yes ./push_swap $(shuf -i 0-4000000 -n 1 | awk '{print $1 - 2000000}' | tr '\n' ' ') > /dev/null
valgrind -q --leak-check=yes ./push_swap $(shuf -i 0-4000000 -n 3 | awk '{print $1 - 2000000}' | tr '\n' ' ') > /dev/null
valgrind -q --leak-check=yes ./push_swap $(shuf -i 0-4000000 -n 5 | awk '{print $1 - 2000000}' | tr '\n' ' ') > /dev/null
valgrind -q --leak-check=yes ./push_swap $(shuf -i 0-4000000 -n 100 | awk '{print $1 - 2000000}' | tr '\n' ' ') > /dev/null
valgrind -q --leak-check=yes ./push_swap $(shuf -i 0-4000000 -n 500 | awk '{print $1 - 2000000}' | tr '\n' ' ') > /dev/null
valgrind -q --leak-check=yes ./push_swap $(shuf -i 0-4000000 -n 3 | awk '{print $1 - 2000000}' | sort | tr '\n' ' ') > /dev/null
valgrind -q --leak-check=yes ./push_swap $(shuf -i 0-4000000 -n 5 | awk '{print $1 - 2000000}' | sort | tr '\n' ' ') > /dev/null
valgrind -q --leak-check=yes ./push_swap $(shuf -i 0-4000000 -n 100 | awk '{print $1 - 2000000}' | sort | tr '\n' ' ') > /dev/null
valgrind -q --leak-check=yes ./push_swap $(shuf -i 0-4000000 -n 500 | awk '{print $1 - 2000000}' | sort | tr '\n' ' ') > /dev/null

echo "Wrong input test"
wrong_inputs=(
	"0 9 8 4 5 7 3 10 0"
	"0 9 8 4 5 7 3 10 2147483648"
	"0 9 8 4 5 7 3 10 -2147483649"
	"3 2 1 \"Nan\" 10 11 8"
	)

for i in "${!wrong_inputs[@]}"; do
    ARG="${wrong_inputs[$i]}"
	OUTPUT=$(./push_swap $ARG 2>&1)
	VOUTPUT=$(valgrind -q --leak-check=yes ./push_swap $ARG 2>&1)
	if [ "$OUTPUT" != "Error" ]; then
		echo "Did not Error with " $ARG
	elif [ "$VOUTPUT" != "Error" ]; then
		echo "Leaks with wrong output " $ARG
	fi
done

ITERATIONS=1000

MAX_OPS=0
echo "Running all 3 number combinations"
for a in {0..2}; do
	for b in {0..2}; do
		if [ "$a" -ne "$b" ]; then
			for c in {0..2}; do
				if [ "$a" -ne "$c" ] && [ "$b" -ne "$c" ]; then
					ARG="$a $b $c"
					OPS=$(./push_swap $ARG)
					COUNT=$(echo "$OPS" | wc -l)
					if [ "$ARG" = "0 1 2" ]; then
						CHECK=$(echo -n "$OPS" | ./checker_linux $ARG)
					else
						CHECK=$(echo "$OPS" | ./checker_linux $ARG)
					fi
					if [ "$CHECK" = "OK" ] || [ -z "$CHECK" ]; then
						if [ "$COUNT" -gt "$MAX_OPS" ]; then
							MAX_OPS=$COUNT
							MAX_ARG="$ARG"
						fi
					else
						echo "Failed! with $ARG"
					fi
				fi
			done
		fi
	done
done
echo "Max 3 number operation = $MAX_OPS with $MAX_ARG"

MAX_OPS=0
TOTAL=0
echo "Running all 5 number combinations"
for a in {0..4}; do
	for b in {0..4}; do
		if [ "$a" -ne "$b" ]; then
			for c in {0..4}; do
				if [ "$a" -ne "$c" ] && [ "$b" -ne "$c" ]; then
					for d in {0..4}; do
						if [ "$a" -ne "$d" ] && [ "$b" -ne "$d" ] && [ "$c" -ne "$d" ]; then
							for e in {0..4}; do
								if [ "$a" -ne "$e" ] && [ "$b" -ne "$e" ] && [ "$c" -ne "$e" ] && [ "$d" -ne "$e" ]; then
									ARG="$a $b $c $d $e"
									OPS=$(./push_swap $ARG)
									COUNT=$(echo "$OPS" | wc -l)
									if [ "$ARG" = "0 1 2 3 4" ]; then
										CHECK=$(echo -n "$OPS" | ./checker_linux $ARG)
									else
										CHECK=$(echo "$OPS" | ./checker_linux $ARG)
									fi
									if [ "$CHECK" = "OK" ] || [ -z "$CHECK" ]; then
										TOTAL=$((TOTAL + COUNT))
										if [ "$COUNT" -gt "$MAX_OPS" ]; then
											MAX_OPS=$COUNT
											MAX_ARG="$ARG"
										fi
									else
										echo "Failed! with "$ARG
									fi
								fi
							done
						fi
					done
				fi
			done
		fi
	done
done
echo "Max 5 number operation = $MAX_OPS with: $MAX_ARG"

MAX_OPS=0
TOTAL=0
echo "Running $ITERATIONS 100 number combinations"
for ((i=0; i<ITERATIONS; i++)) do
	ARG=$(shuf -i 0-4000000 -n 100 | awk '{print $1 - 2000000}' | tr '\n' ' ')
	OPS=$(./push_swap $ARG)
	COUNT=$(echo "$OPS" | wc -l)
	CHECK=$(echo "$OPS" | ./checker_linux $ARG)
	if [ "$CHECK" = "OK" ] || [ -z "$CHECK" ]; then
		TOTAL=$((TOTAL + COUNT))
		if [ "$COUNT" -gt "$MAX_OPS" ]; then
			MAX_OPS=$COUNT
			MAX_ARG="$ARG"
		fi
	else
		echo "Failed! with "$ARG
	fi
done
echo "Average = $((TOTAL / ITERATIONS)). Max 100 number operation = $MAX_OPS with: "$MAX_ARG

MAX_OPS=0
TOTAL=0
echo "Running $ITERATIONS 500 number combinations"
for ((i=0; i<ITERATIONS; i++)) do
	ARG=$(shuf -i 0-4000000 -n 500 | awk '{print $1 - 2000000}' | tr '\n' ' ')
	OPS=$(./push_swap $ARG)
	COUNT=$(echo "$OPS" | wc -l)
	CHECK=$(echo "$OPS" | ./checker_linux $ARG)
	if [ "$CHECK" = "OK" ] || [ -z "$CHECK" ]; then
		TOTAL=$((TOTAL + COUNT))
		if [ "$COUNT" -gt "$MAX_OPS" ]; then
			MAX_OPS=$COUNT
			MAX_ARG="$ARG"
		fi
	else
		echo "Failed! with "$ARG
	fi
done
echo "Average = $((TOTAL / ITERATIONS)). Max 500 number operation = $MAX_OPS with:" $MAX_ARG