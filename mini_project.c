#include <stdio.h>
#include <string.h>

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
int indix_doctor=0;
struct doctors doctor[100];
struct patients patient[100];
// ---------------- les menu ---------------------
void menu_complite();
void menu_patient();
void menu_doctor();
// ------------- function patient ---------------
void Ajouter_patient();
void Affichier_patient();
void modifier_patient(int name_modifier);
int recherch_patient(char name_recherch[]);
void supprimier_patient(int name_supprimier);
// ------------- function doctor ---------------
void Ajouter_doctor();
void Affichier_doctor();
void modifier_doctor(int id_modifier_doctor);
int main() {
    int choi;
    patient[indix].id = 0;
    do{
        menu_complite();
        scanf("%d",& choi);
        switch(choi){
 //   --------------------- patient---------------------------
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
                    case 5 : char name_recherch[50];
                    int vlue = recherch_patient(name_recherch);
                       printf("---------patient nombre %d-------\n",vlue+1);
                       printf("%s\n",patient[vlue].name);
                       printf("%d\n",patient[vlue].age);
                       printf("%s\n",patient[vlue].gander);
                       printf("%s\n",patient[vlue].disease);
                    break;
                     case 0 : 
                    break;
                    default : printf("entrer nombre dans la liste \n");
                    break;

                }
            }while(choi_patient != 0);
//   --------------------- doctor ---------------------------
            break;
            case 2 :  int choi_doctor;
            do{
                menu_doctor();
                scanf("%d",&choi_doctor);
                switch (choi_doctor){
                    case 1 : Ajouter_doctor();
                    break;
                    case 2 : Affichier_doctor();
                    break;
                    case 3 : int id_modifier_doctor;
                    modifier_patient(id_modifier_doctor);
                    break;
                    case 4 : int id_supprimier;
                    supprimier_patient(id_supprimier);
                    break;
                     case 0 : 
                    break;
                    default : printf("entrer nombre dans la liste \n");
                    break;

                }
            }while(choi_doctor != 0);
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
    printf("5.recheche Patient\n");
    printf("0. return le menu\n");
    printf("entrer votre choi : ");
}
void menu_doctor(){
    printf("----------doctor Management-------\n\n");
    printf("1.Add doctor\n");
    printf("2.view doctor\n");
    printf("3.edit doctor\n");
    printf("4.delete doctor\n");
    printf("0. return le menu\n");
    printf("entrer votre choi : ");
}
// ------------- function patient ---------------
void Ajouter_patient(){

   patient[indix].id += 1;
   printf("entrer le name : ");
   scanf(" %[^\n]",patient[indix].name);
   printf("entrer le age : ");
   scanf("%d",&patient[indix].age);
   printf("entrer le gander : ");
   scanf(" %[^\n]",patient[indix].gander);
   printf("entrer le disease : ");
   scanf(" %[^\n]",patient[indix].disease);
   indix++;
}
void Affichier_patient(){
    struct patients array[1];
    for(int i=0;i<indix;i++){
        for(int j=0;j<indix-1;j++){
            if(patient[j].name[0]>patient[j+1].name[0]){
                array[j] = patient[j];
                patient[j] = patient[j+1];
                patient[j+1] = array[j];
            }
        }
    }
        for(int i=0;i<indix;i++){
        printf("---------patient nombre %d-------\n",i+1);
       printf("%s\n",patient[i].name);
       printf("%d\n",patient[i].age);
       printf("%s\n",patient[i].gander);
       printf("%s\n",patient[i].disease);
    }
}
void modifier_patient(int id_modifier){
    printf("entrer le id de persone pour modifier : ");
    scanf("%d",&id_modifier);
    for(int i=0;i<indix;i++){
        if(id_modifier == patient[i].id){
          printf("entrer le nouvell name : ");
          scanf(" %[^\n]",patient[i].name);
          printf("entrer le nouvell age : ");
          scanf("%d",&patient[i].age);
          printf("entrer le nouvell gander : ");
          scanf(" %[^\n]",patient[i].gander);
          printf("entrer le nouvell disease : ");
          scanf(" %[^\n]",patient[i].disease);
        }
    }
}
int recherch_patient(char name_recherch[]){
    printf("entrer le nom pour recherch : ");
    scanf(" %[^\n]",name_recherch);
    for(int i=0;i<indix;i++){
        if(strcmp(name_recherch,patient[i].name)==0){
            return i;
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
// ------------- function doctor ---------------
void Ajouter_doctor(){
    printf("entrer id : ");
    scanf("%d",&doctor[indix_doctor].id);
    printf(" entrer le name : ");
    scanf(" %[^\n]",doctor[indix_doctor].name);
    printf(" entrer le specialization : ");
    scanf(" %[^\n]",doctor[indix_doctor].specialization);
    printf(" entrer le availability : ");
    scanf(" %[^\n]",doctor[indix_doctor].availability);
    indix_doctor++;
}
void Affichier_doctor(){
    for(int i=0;i<indix;i++){
        printf("---------patient nombre %d-------\n",i+1);
       printf("%s\n",doctor[i].name);
       printf("%s\n",doctor[i].specialization);
       printf("%s\n",doctor[i].availability);
    }
}
void modifier_doctor(int id_modifier_doctor){
    printf("entrer le id de persone pour modifier : ");
    scanf("%d",&id_modifier_doctor);
    for(int i=0;i<indix;i++){
        if(id_modifier_doctor == patient[i].id){
          printf("entrer le nouvell name : ");
          scanf(" %[^\n]",doctor[i].name);
          printf("entrer le nouvell specialization : ");
          scanf(" %[^\n]",doctor[i].specialization);
          printf("entrer le nouvell availability : ");
          scanf(" %[^\n]",doctor[i].availability);
        }
    }
}




