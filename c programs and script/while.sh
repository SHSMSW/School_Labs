#!/bin/bash
i=1
while [ $i -le 2 ] ; do
j=1
while [ $j -le 3 ] ; do
echo -n "one"
break
j=$((j+1))
done
echo -n "two"
i=$((i+1))
done 
echo three
