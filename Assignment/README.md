# Assignment 3: Simulated ATM System

**Course:** EEC 2202 — Structured Programming

## Description

A C program that simulates basic ATM functions: login with a PIN, check balance, deposit, withdraw, and exit.

## Features

- PIN login with 3 attempts max
- View balance
- Deposit money
- Withdraw money (with balance check)
- Repeat menu until user exits
- Validates that amounts are positive

## Default Settings

- **PIN:** `1234`
- **Starting balance:** `$1000.00`

## How to Compile and Run

```bash
gcc atm.c -o atm
./atm
