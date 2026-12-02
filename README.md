# Word Frequency Counter in C

A C program that counts exact occurrences of a target word within a given sentence using modular function decomposition and string tokenization.

## Problem Statement

Write a function in C to count the frequency of a given word in a sentence.

## How It Works

* **Safe Input:** Reads the full input sentence via `fgets()` and strips the trailing newline character.
* **Tokenization:** Copies the sentence into a local buffer and splits it using `strtok()` across whitespace and punctuation delimiters (`" \t\n.,!?;:\"()[]{}"`) so partial substrings inside longer words are not falsely matched.
* **Exact Comparison:** Uses `strcmp()` inside `countWordFrequency()` to tally exact word matches.

## Compilation & Execution

```bash
gcc -Wall -Wextra program1_word_frequency.c -o word_frequency
./word_frequency
