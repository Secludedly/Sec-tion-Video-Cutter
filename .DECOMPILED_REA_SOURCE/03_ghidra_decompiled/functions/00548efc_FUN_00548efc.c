/* FUN_00548efc @ 00548efc  depth=2 */

int FUN_00548efc(char *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 local_20 [4];
  
  local_20[0] = 0x20000;
  iVar1 = FUN_0055a24c(param_1,0,local_20);
  if (iVar1 == 0) {
    piVar2 = _errno();
    pcVar4 = strerror(*piVar2);
    FUN_0053cca8(0x1b,1,"Error while opening playlist file %s: %s\n",param_1,pcVar4);
    iVar3 = 0;
  }
  else {
    FUN_0053cca8(0x1b,6,"Parsing playlist file %s...\n",param_1);
    piVar2 = calloc(1,0x20);
    if (piVar2 == (int *)0x0) {
      FUN_0055b1c8(iVar1);
      iVar3 = 0;
    }
    else {
      *piVar2 = iVar1;
      piVar2[6] = 0;
      piVar2[7] = 1;
      iVar3 = FUN_005489f0();
      if ((void *)piVar2[1] != (void *)0x0) {
        free((void *)piVar2[1]);
      }
      if ((void *)piVar2[3] != (void *)0x0) {
        free((void *)piVar2[3]);
      }
      free(piVar2);
      FUN_0055b1c8(iVar1);
      if (((iVar3 != 0) && (param_1 != (char *)0x0)) &&
         (pcVar4 = _strdup(param_1), pcVar4 != (char *)0x0)) {
        pcVar5 = strrchr(pcVar4,0x2f);
        if ((pcVar5 != (char *)0x0) || (pcVar5 = strrchr(pcVar4,0x5c), pcVar5 != (char *)0x0)) {
          pcVar5[1] = '\0';
          FUN_00547358();
        }
        free(pcVar4);
      }
    }
  }
  return iVar3;
}


