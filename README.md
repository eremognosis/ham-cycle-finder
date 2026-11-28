# Tournament Cycle Generator

This takes in [cricsheet](https://cricsheet.org/) format data and finds all the a→b, b->c, etc cycles i.e hamiltonian cycle
Saw a star sports broadcast showing one from ipl. It works on upto 16 teams. (Easily on IPL 10 teams, and WPL 5 teams)


## COMPILE

```bash
make all 
python3 sc.py   | ./a.out
```
or alternatively
```bash
python3 sc.py /path/to/cricsheet/data/  > x
g++ -O3 main.cpp
./a.out < x
```



## Output Format
The format is beautiful

Example:
One from TATA IPL 2026
```text
Delhi Capitals beats Kolkata Knight Riders on 2026-05-24,Kolkata
Kolkata Knight Riders beats Mumbai Indians on 2026-05-20,Kolkata
Mumbai Indians beats Gujarat Titans on 2026-04-20,Ahmedabad
Gujarat Titans beats Royal Challengers Bengaluru on 2026-04-30,Ahmedabad
Royal Challengers Bengaluru beats Punjab Kings on 2026-05-17,Dharamsala
Punjab Kings beats Sunrisers Hyderabad on 2026-04-11,New Chandigarh
Sunrisers Hyderabad beats Rajasthan Royals on 2026-04-13,Hyderabad
Rajasthan Royals beats Lucknow Super Giants on 2026-04-22,Lucknow
Lucknow Super Giants beats Chennai Super Kings on 2026-05-15,Lucknow
Chennai Super Kings beats Delhi Capitals on 2026-04-11,Chennai
```

# LICENSE
GPL-v3