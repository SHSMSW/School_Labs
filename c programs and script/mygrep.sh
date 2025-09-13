echo -n "Please enter a file to search: "
read file 
echo -n "Please enter search key: "
read pattern
egrep -w  $pattern $file
