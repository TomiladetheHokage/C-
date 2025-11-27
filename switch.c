#include <stdio.h>

int main () {
    int userInput;

    //single formated string.
    printf(
    "Please enter an option from the menu:\n"
    " 1. Buy data\n"
    " 2. Gift Data\n"
    " 3. Share Data\n"
    " 4. Data Balance\n"
    " 5. Voice Plans\n"
    " 6. MySpcl Offer\n"
    " 7. Collabo Combo\n"
    " 8. Roaming offers\n"
    " 9. AlwaysOn Data\n"
    " 10. Youtube Plans\n"
    " 11. Borrow credit\n"
    " 0. Exit\n"
    "Your choice: "
    );

    scanf("%d", &userInput);

    switch (userInput){
        case 1:
            printf(
                " 1. proceed (Auto-Renew)\n"
                " 2. proceed (One-Time)\n"
                " 99. Back\n"
                " 0. Exit\n"
                " Your choice: "
            );
            int buyDataChoice;
            scanf("%d", &buyDataChoice);

            switch (buyDataChoice){
                case 1:
                    printf(
                        " 1. Daily & weekly\n"
                        " 2. Monthly\n"
                        " 3. Mega Data\n"
                        " 4. Super Mega Data\n"
                        " 5. Special Data\n"
                        " 6. Social Data\n"
                        " 7. Night & Weekend plans\n"
                        " 8. My-G Bundles\n"
                        " 9. AlwaysON Data\n"
                        " 10. Router Unltd Plan\n"
                        " 99. Back \n"
                        " 0. Exit\n"
                        " Your choice: "
                    );
                    int autoRenewChoice;
                    scanf("%d", &autoRenewChoice);

                    switch (autoRenewChoice){
                        case 1:
                            printf(
                                " 1. N100=125MB 1 Day incl 5MB nite\n"
                                " 2. N200=275MB 2 Days incl 25MB nite\n"
                                " 3. N500=1.54GB 7 Days incl 1GB nite\n"
                                " 4. 50= 45MB 1 Day incl 5MB nite\n"
                                " 5. More Plans\n"
                                " 99. Back \n"
                                " 0. Exit\n"
                                " Your choice: "
                            );
                            int dataPlan;
                            scanf("%d", &dataPlan);
                            switch (dataPlan){
                                case 1:
                                    printf("You have chosen N100=125MB 1 Day incl 5MB nite");
                                    break;
                                case 2:
                                    printf("You have chosen N200=275MB 2 Days incl 25MB nite");
                                    break;
                                case 3:
                                    printf("You have chosen N500=1.54GB 7 Days incl 1GB nite");
                                    break;
                                case 4:
                                    printf("You have chosen 50= 45MB 1 Day incl 5MB nite");
                                    break;
                                case 5:
                                    printf("You have chosen More Plans");
                                    break;
                                case 99:
                                    printf("Going back to Auto-Renew Menu");
                                    break;
                                case 0:
                                    printf("Exiting...");
                                    break;
                                // default:
                                //     printf("Invalid choice in Data Plans Menu");
                            }
                            break;
                        case 2:
                            printf("You have chosen Monthly");
                            break;
                        case 3:
                            printf("You have chosen Mega Data");
                            break;
                        case 4:
                            printf("You have chosen Super Mega Data");
                            break;
                        case 5:
                            printf("You have chosen Special Data");
                            break;
                        case 6:
                            printf("You have chosen Social Data");
                            break;
                        case 7:
                            printf("You have chosen Night & Weekend plans");
                            break;
                        case 8:
                            printf("You have chosen My-G Bundles");
                            break;
                        case 9:
                            printf("You have chosen AlwaysON Data");
                            break;
                        case 10:
                            printf("You have chosen Router Unltd Plan");
                            break;
                        case 99:
                            printf("Going back to Buy Data Menu");
                            break;
                        case 0:
                            printf("Exiting...");
                            break;
                        default:
                            printf("Invalid choice in Auto-Renew Menu");
                    }
                    break;
                case 2:
                    printf("You have chosen One-Time Data Plan");
                    break;
                case 99:
                    printf("Going back to main menu");
                    break;
                case 0:
                    printf("Exiting...");
                    break;
                default:
                    printf("Invalid choice in Buy Data Menu");
            }
            break;
        case 2:
            printf("You have chosen Gift Data");
            break;
        case 3:
            printf("You have chosen Share Data");
            break;
        case 4:
            printf("You have chosen Data Balance");
            break;
        case 5:
            printf("You have chosen Voice Plans");
            break;
        case 6:
            printf("You have chosen MySpcl Offer"); 
            break;
        case 7:
            printf("You have chosen Collabo Combo");
            break;  
        case 8:
            printf("You have chosen Roaming offers");
            break;
        case 9:
            printf("You have chosen AlwaysOn Data");
            break;
        case 10:
            printf("You have chosen Youtube Plans");
            break;
        case 11:
            printf("You have chosen Borrow credit");
            break;
        case 0:
            printf("Exiting...");
            break;        
        default:
            printf("It is some day of the week");
    }
    return 0;
}