#include <stdio.h>

struct patients {
    int id ;
    char name[50];
    int age;
    char gander[50];
    char disease[50];
};

struct doctors {
    int id ;
    char name[50];
    char specialization[50];
    char availability[50];
};

int indix =0;
struct patients patient[100];
// ---------------- les menu ---------------------
void menu_complite();
void menu_patient();
// ------------- function patient ---------------
void Ajouter_patient();
void Affichier_patient();
void modifier_patient(int name_modifier);
void supprimier_patient(int name_supprimier);
int main() {
    int choi;
    do{
        menu_complite();
        scanf("%d",& choi);
        switch(choi){
            case 1 :
            int choi_patient;
            do{
                menu_patient();
                scanf("%d",&choi_patient);
                switch (choi_patient){
                    case 1 : Ajouter_patient();
                    break;
                    case 2 : Affichier_patient();
                    break;
                    case 3 : int id_modifier;
                    modifier_patient(id_modifier);
                    break;
                    case 4 : int id_supprimier;
                    supprimier_patient(id_supprimier);
                    break;
                     case 0 : 
                    break;
                    default : printf("entrer nombre dans la liste \n");
                    break;

                }
            }while(choi_patient != 0);
            break;
            case 2 :
            break;
            case 3 :
            break;
            case 4 :
            break;
            case 5 : printf(" Merci !!");
            break;
            default : printf("entrer nombre dans la list\n");
            break;
        }
    }while(choi != 5);
    return 0;
}

// ---------------- les menu ---------------------
void menu_complite(){
    printf("--------Hospital Management System-----\n\n");
    printf("1.Patient Management\n");
    printf("2.Doctor Management\n");
    printf("3.Appointment Scheduling\n");
    printf("4.Billing\n");
    printf("5. sortie le program\n");
    printf("entrer votre choi : ");
}
void menu_patient(){
    printf("----------patient Management-------\n\n");
    printf("1.Add Patient\n");
    printf("2.view Patient\n");
    printf("3.edit Patient\n");
    printf("4.delete Patient\n");
    printf("0. return le menu\n");
    printf("entrer votre choi : ");
}
// ------------- function patient ---------------
void Ajouter_patient(){

   printf("entrer le id : ");
   scanf("%d",patient[indix].id);
   printf("entrer le name : ");
   scanf("%s",patient[indix].name);
   printf("entrer le age : ");
   scanf("%s",patient[indix].age);
   printf("entrer le gander : ");
   scanf("%s",patient[indix].gander);
   printf("entrer le disease : ");
   scanf("%s",patient[indix].disease);
   indix++;
}
void Affichier_patient(){
    for(int i=0;i<indix;i++){
        printf("---------patient nombre %d",i+1);
       printf("%s",patient[i].name);
       printf("%d",patient[i].age);
       printf("%s",patient[i].gander);
       printf("%s",patient[i].disease);
    }
}
void modifier_patient(int id_modifier){
    printf("entrer le id de persone pour modifier : ");
    scanf("%d",id_modifier);
    for(int i=0;i<indix;i++){
        if(id_modifier == patient[i].id){
          printf("entrer le nouvell name : ");
          scanf("%s",patient[i].name);
          printf("entrer le nouvell age : ");
          scanf("%d",patient[i].age);
          printf("entrer le nouvell gander : ");
          scanf("%s",patient[i].gander);
          printf("entrer le nouvell disease : ");
          scanf("%s",patient[i].disease);
        }
    }
}
void supprimier_patient(int id_supprimier){
     printf("entrer le id de person pour supprimier : ");
     scanf("%d",&id_supprimier);
     for(int i=0; i<indix-1;i++){
        if(id_supprimier == patient[i].id){          patient[i] = patient[i+1];
        }
     }
     indix--;
}
