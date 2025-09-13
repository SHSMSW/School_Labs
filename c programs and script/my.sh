#! /bin/sh
til=$1
count=1
resu=1
while [ $count -le $til ]
do
resu=$(( resu * count))
count=`expr $count + 2`
done
echo "$resu"
