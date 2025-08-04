#!/bin/bash
# File: strmathTester.bash
# Author: Kory Smith

# This script is used to test the code for strmath program.
# This bash script runs test1, test2, and test3 on the strmath and exStrmath programs.


# Test 1
test_file="/home/korysmith/352ass/assg4/prob1/test1.txt" 
echo "Test File test1"
./strmath < $test_file > myOut 2> myErr
echo $? >> myOut
./exStrmath < $test_file > exOut 2> exErr
echo $? >> exOut
echo "stdout diffs:"
diff myOut exOut
echo "stderr diffs:"
diff myErr exErr
echo ""

# Test 2
test_file="/home/korysmith/352ass/assg4/prob1/test2.txt" 
echo "Test File test2"
./strmath < $test_file > myOut 2> myErr
echo $? >> myOut
./exStrmath < $test_file > exOut 2> exErr
echo $? >> exOut
echo "stdout diffs:"
diff myOut exOut
echo "stderr diffs:"
diff myErr exErr
echo ""

# Test 3
test_file="/home/korysmith/352ass/assg4/prob1/test3.txt" 
echo "Test File test3"
./strmath < $test_file > myOut 2> myErr
echo $? >> myOut
./exStrmath < $test_file > exOut 2> exErr
echo $? >> exOut
echo "stdout diffs:"
diff myOut exOut
echo "stderr diffs:"
diff myErr exErr
echo ""

# Test 4
test_file="/home/korysmith/352ass/assg4/prob1/test4.txt"
echo "Test File test4"
./strmath < $test_file > myOut 2> myErr
echo $? >> myOut
./exStrmath < $test_file > exOut 2> exErr
echo $? >> exOut
echo "stdout diffs:"
diff myOut exOut
echo "stderr diffs:"
diff myErr exErr
echo ""

# Test 5
test_file="/home/korysmith/352ass/assg4/prob1/test5.txt"
echo "Test File test5"
./strmath < $test_file > myOut 2> myErr
echo $? >> myOut
./exStrmath < $test_file > exOut 2> exErr
echo $? >> exOut
echo "stdout diffs:"
diff myOut exOut
echo "stderr diffs:"
diff myErr exErr
echo ""


