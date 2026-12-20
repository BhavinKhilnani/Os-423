#!/bin/bash
read -p "Enter word or number: " s
rev=$(echo "$s" | rev)
if [ "$s" = "$rev" ]; then
    echo "$s is a Palindrome"
else
    echo "$s is NOT a Palindrome"
fi
