# Exceptions Lab

The program I have given you reads a file in containing the names and counts of items, then 
outputs that list after incrementing the number of items.  This works fine with the input
file is well formated (e.g., `input-good.txt`); however, it is problematic when the program
expects an integer but instead gets a string (e.g., `input-bad.txt`).

We've been dealing with errors all semester by explicitly checking the stream every time, but
it's possible to tell C++ to *throw exceptions* from a stream with there are bad reads.  I've
enabled this in the source near the top of the main. 

Your job is to catch the exception, ignore the rest of the line, and put the stream back into
a readable state.  I also want you to warn the user (on standard error, not standard output)
that the line had an issue.  The exception you will catch will be the `ios_base::failure` exception

## What To Do With An Error
When you get an error in the stream, you need to clear the bad state and move the readhead along.
In this case, we'll ignore the rest of that line.  So something like this will work:
```
file.clear();
file.ignore(256, '\n');
```

## Output For the Good File
```
snake 3
hamster 2
turtle 2
kitten 4
dog 2
```

## Input For the Bad File
```
snake 3
hamster 2
WARNING: Item 3 could not be read.
kitten 4
dog 2
```