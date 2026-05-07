*This activity has been created as part of the 42 curriculum by cribstei.*

# Description
Function and behavior of the function get_next_line<br>
Return the new line to be read from file descriptor or NULL if an error occurs<br>

# Intructions
Compile the .c files with the flags.<br>
``` bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c
```

You can test the program modifying the main and using standart input 0 or creating new file.<br>

## Algorithm selected
In the first file, 4 functions:  
    - **is_endline** : testing if stash contain \n and know how to stop the program  
    - **ft_new_line** : create a new_line from stash. Contain the \n at the end if exist  
    - **fill_stash** : loop until \n is detected and something to be read. Read and modify a range buffer, then create new stash with ft_strjoin 
    - **get_next_line** : main function, calls fill_stash, ft_new_line and manage the errors.  

In second file :  
    - **ft_strlen**  
    - **ft_strdup**  
    - **ft_strjoin** : to join old stash with buffer and create new stash  
    - **ft_substr** : to create new stash with remaining part after creating new line  
These functions have been modified from libfc version to free the strings that won't be used anymore.  


# Resources
AI to understand the behavior of GNL when an error occurs<br>