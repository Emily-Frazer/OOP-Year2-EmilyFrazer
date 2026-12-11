# Chapter 2 · Practical Lab 1 · Evidence
## Training bot status console

Name or student identifier: [c00322789]

Date (YYYY-MM-DD): [09/12/2026]

Repository URL, if used: []

Visual Studio version: [2026]

Platform Toolset: v145 · Language: C++17 · Configuration: Debug · Platform: x64

---

## How to use this evidence record

Complete this file **while you work through the lab**.

Keep your answers short. One or two sentences are enough unless the question asks for console output.

You do **not** need to:

- invent extra tests;
- create a separate testing framework;
- use `assert`;
- take screenshots for every step; or
- write a long report.

When the lab gives you an expected console result, run your program and compare what you see with that result. If something does not match, fix the code before moving on.

If your lecturer accepts another accessible format, you may provide the same evidence as typed notes or an agreed equivalent.

---

## 01 · Project setup

Create the Visual Studio project from scratch before completing this section.

**Project name:**

[Lab02]

**Files currently in the project:**

- [ o] `Main.cpp`
- [ o] `TrainingBot.h`
- [ o] `TrainingBot.cpp`

**Build settings checked:**

- [ o] Platform Toolset `v145`
- [ o] C++ Language Standard `ISO C++17`
- [ o] Warning Level `/W4`
- [ o] `Debug`
- [ o] `x64`

**First successful console output:**

```text
Training bot lab
```

**Did the starter project build and run successfully?**

[yes]

If no, briefly record the problem you fixed:

[not applicable]

---

## 02 · First class and first object

After creating `TrainingBot.h` and `TrainingBot.cpp`, the program should create one `TrainingBot` object and print its starting health.

**Expected health before running:**

[100]

**Actual console output:**

```text
[First bot
Starting health: 100]
```

**Complete this sentence:**

`TrainingBot` is the base class, while `bot` is an object created from it.

**Why is `m_health` private?**

[so that only things within the class or a hierarchy can access it]

**Status:**

[complete]

---

## 03 · Challenge 1 — damage

Your `takeDamage(int t_amount)` function should reduce health without allowing it to become negative.

### Normal damage

The bot starts at 100 health and takes 25 damage.

**My prediction before running:**

Health will be: [75]

**Actual health:**

[After 25 damage: 75]

### Large damage

Temporarily change the damage amount to 500.

**My prediction before running:**

Health will be: [0]

**Actual health:**

[After 500 damage: 0]

**Why should the result be `0` rather than a negative number?**

[this is to show the bot is out of hp, rather than make the bot have infinite health by allowing it to have negative numbers]

Return the damage amount to `25` before continuing.

**Status:**

[complete]

---

## 04 · Challenge 2 — `isAlive()`

The `isAlive()` function should return `true` when health is greater than 0 and `false` when health is 0.

### After 25 damage

**Expected result:**

```text
Alive: true
```

**Actual result:**

```text
[Alive: true]
```

### After heavy damage

**Expected result:**

```text
Alive now: false
```

**Actual result:**

```text
[Alive now: false]
```

**Why is `isAlive()` declared with `const`?**

[the function is only looking at the bots health, it doesnt need to edit anything so it can be marked as const]

**Status:**

[complete]

---

## 05 · Constructors

The lab uses two ways to create a `TrainingBot`:

```cpp
TrainingBot firstBot{};
TrainingBot secondBot{40};
```

**Starting health of `firstBot`:**

[100]

**Starting health of `secondBot`:**

[40]

**What does this part of the constructor do?**

```cpp
: m_health{t_health}
```

[assigns t_health (a number that is declared with the construction of the bot) to the member variable of health when creating the object, this can allow you to construct objects with custom health for example]

**Status:**

[complete]

---

## 06 · Challenge 3 — two separate objects

For this check, use:

```cpp
TrainingBot firstBot{};
TrainingBot secondBot{40};

firstBot.takeDamage(25);
secondBot.takeDamage(10);
```

### First run

**My prediction before running:**

- `firstBot` health: [75]
- `secondBot` health: [30]

**Actual values:**

- `firstBot` health: [75]
- `secondBot` health: [30]

### Small prediction check

Temporarily change:

```cpp
secondBot.takeDamage(10);
```

to:

```cpp
secondBot.takeDamage(50);
```

Before running, predict the values.

**Prediction:**

- `firstBot` health: [100]
- `secondBot` health: [0]

**Actual values:**

- `firstBot` health: [100]
- `secondBot` health: [0]

Restore the damage amount to `10` afterwards.

**What does this experiment show about two objects created from the same class?**

[that they are separate objects that will take different damage depeding on what is inputted by the function when it is called to them]

**Status:**

[complete]

---

## 07 · Final program check

Run the final version of the program.

Your console should match:

```text
Training bot lab

First bot
Starting health: 100
After 25 damage: 75
Alive: true

Second bot
Starting health: 40
After 10 damage: 30
Alive: true

Heavy damage
Second bot health: 0
Second bot alive: false
```

**Paste your final console output below:**

```text
[Training bot lab

First bot
Starting health: 100
After 25 damage: 75
Alive: true

Second bot
Starting health: 40
After 10 damage: 30
Alive: true

Heavy damage
Second bot health: 0
Second bot alive: false]
```

**Does your output match the lab?**

[yes]

If no, briefly describe the remaining difference:

[not applicable]

---

## Short understanding check

Answer each question in one sentence.

**1. What is the difference between `TrainingBot` and `firstBot`?**

[trainingbot is the class that has all the declarations of what will constuct the firstbot, firstbot is the object created by the training bot class]

**2. Why is `m_health` private?**

[to prevent things outside the class from accessing or modifying it]

**3. Why are `health()` and `isAlive()` `const` member functions?**

[because they are only reading the member functions data, they are not editing anything and therefore can be made into const functions]

**4. What does the member initialiser list in `TrainingBot(int t_health)` do?**

[assignt t_health to m_health in the class, this lets you construct a bot with custom health based on what is in the curly brackets when creating the object]

---

## One problem I fixed

You only need to complete this section if you encountered a real problem.

**What went wrong?**

[no problem recorded]

**What did I change?**

[not applicable]

**What happened after rebuilding?**

[not applicable]

Do not invent an error if you did not encounter one.

---

## Optional stretch · `reset()`

Complete this section only if you attempted the optional stretch task.

**Did you add `reset()`?**

[not attempted]

**Expected output after reset:**

```text
After reset: 100
```

**Actual output:**

```text
[not attempted]
```

**What does `reset()` change?**

[not attempted]

---

## Final checklist

- [ o] I created the solution and project from scratch.
- [o ] `Main.cpp`, `TrainingBot.h` and `TrainingBot.cpp` are in the project.
- [ o] The project builds using C++17, `/W4`, Debug and x64.
- [ o] `m_health` is private.
- [o ] `takeDamage()` does not allow health to become negative.
- [ o] `health()` is `const`.
- [ o] `isAlive()` is `const`.
- [ o] The default constructor starts a bot at 100 health.
- [o ] `TrainingBot(int)` creates a bot with the supplied starting health.
- [o ] Two `TrainingBot` objects keep separate health values.
- [ o] My final console output matches the published output.
- [o ] Any temporary changes used for prediction checks have been restored.
- [ o] The final project builds successfully.

---

## Final note

One class concept I can now explain without copying the lab:

[that privating members can prevent other things outside the class from accessing data by accident, paired with the cnst functions it points out how important it is to protect variables you do not want to edit in runtime]
