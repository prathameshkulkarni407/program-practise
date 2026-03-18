 //statement accept one char and check is it upper case alphabet or digit 
     
     char ch;
     printf("enter one character :-");
     scanf("%c", &ch);
     //check the charecter is ahabet  A To Z

    ((ch >='A'&& ch <='Z') || (ch>='A' && ch <='Z') ? printf("%c is an Alaphabet\n",ch)): (ch <='0'&& ch>='9') ? printf("%c is digit\n"));
     printf("%c is neither an alphabet nor a digit\n",ch);