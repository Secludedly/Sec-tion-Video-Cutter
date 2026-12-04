/* FUN_013069f8 @ 013069f8  depth=2 */

int * FUN_013069f8(uint param_1,undefined4 *param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *in_ECX;
  char *in_EDX;
  int *piVar4;
  undefined4 local_20 [4];
  
  if ((in_EAX != (int *)0x0) && (iVar1 = *in_EAX, iVar1 != 0)) {
    if ((param_1 & 1) != 0) {
      if ((param_1 & 2) == 0) {
        while (*(code **)(iVar1 + 0x24) != (code *)0x0) {
          iVar1 = (**(code **)(iVar1 + 0x24))();
          if (iVar1 == 0) {
            iVar1 = *in_EAX;
            break;
          }
          piVar4 = (int *)FUN_013069f8(param_1,param_2);
          if (piVar4 != (int *)0x0) {
            return piVar4;
          }
          iVar1 = *in_EAX;
        }
      }
      else {
        local_20[0] = 0;
        while ((*(code **)(iVar1 + 0x28) != (code *)0x0 &&
               (iVar2 = (**(code **)(iVar1 + 0x28))(local_20), iVar2 != 0))) {
          piVar4 = (int *)FUN_013069f8(param_1,0);
          if (piVar4 != (int *)0x0) {
            return piVar4;
          }
        }
        iVar1 = *in_EAX;
      }
    }
    if (in_ECX == (char *)0x0) {
      if (iVar1 != 0) {
        piVar4 = (int *)0x0;
        do {
          if (piVar4 == (int *)0x0) {
            piVar4 = *(int **)(iVar1 + 8);
            if (piVar4 == (int *)0x0) {
              return (int *)0x0;
            }
            pcVar3 = (char *)*piVar4;
            if (pcVar3 == (char *)0x0) {
              return (int *)0x0;
            }
          }
          else {
            pcVar3 = (char *)piVar4[0xc];
            piVar4 = piVar4 + 0xc;
            if (pcVar3 == (char *)0x0) {
              return (int *)0x0;
            }
          }
          iVar2 = strcmp(pcVar3,in_EDX);
        } while ((iVar2 != 0) || (piVar4[3] == 10));
LAB_01306b5a:
        if (param_2 == (undefined4 *)0x0) {
          return piVar4;
        }
        if ((param_1 & 2) == 0) {
          *param_2 = in_EAX;
          return piVar4;
        }
        *param_2 = 0;
        return piVar4;
      }
    }
    else if (iVar1 != 0) {
      do {
        piVar4 = *(int **)(iVar1 + 8);
        if (piVar4 == (int *)0x0) {
          return (int *)0x0;
        }
        pcVar3 = (char *)*piVar4;
        while( true ) {
          if (pcVar3 == (char *)0x0) {
            return (int *)0x0;
          }
          iVar2 = strcmp(pcVar3,in_EDX);
          if ((((iVar2 == 0) && (piVar4[3] == 10)) && ((char *)piVar4[0xb] != (char *)0x0)) &&
             (iVar2 = strcmp((char *)piVar4[0xb],in_ECX), iVar2 == 0)) goto LAB_01306b5a;
          if (piVar4 == (int *)0x0) break;
          pcVar3 = (char *)piVar4[0xc];
          piVar4 = piVar4 + 0xc;
        }
      } while( true );
    }
  }
  return (int *)0x0;
}


