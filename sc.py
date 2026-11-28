import json
from sys import argv
import os


MAP = {
    "Sunrisers Hyderabad": 1,
    "Rajasthan Royals": 2,
    "Gujarat Titans": 3,
    "Chennai Super Kings": 4,
    "Kolkata Knight Riders": 5,
    "Mumbai Indians": 6,
    "Lucknow Super Giants": 7,
    "Royal Challengers Bengaluru": 8,
    "Punjab Kings": 9,
    "Delhi Capitals": 0,
}

L = []


def idk(f):
    with open(f, "r") as w:
        data = json.load(w).get("info")

    winner = data.get("outcome").get("winner")
    tms = data.get("teams", [])
    t1 = tms[0]
    t2 = tms[1]
    if t2 == winner:
        tmp = t2
        t2 = t1
        t1 = tmp
    id = t1 + " beats " + t2 + " on " + data.get("dates")[0]+"," + data.get("city")
    
    L.append((MAP[t1], MAP[t2], id))


def do_that(FILE="data/2026"):
    FILES = [FILE + "/" + f for f in os.listdir(FILE)]
    # print(FILES)
    for f in FILES:
        idk(f)


def main():
    if len(argv) >= 2:
        do_that(FILE=argv[1])
    else:
        do_that()
    print(len(L))
    for s in L:
        print(s[0], s[1], s[2])


main()
