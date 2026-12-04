/* FUN_005fb560 @ 005fb560  depth=0 */
/*   str: ./cache/ */
/*   str: ./cache/ */
/*   str: ./cache/ */
/*   str: ./cache/ */

void FUN_005fb560(void)

{
  void *pvVar1;
  void *pvVar2;
  FILE *_File;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int local_440;
  int local_43c;
  int local_438;
  int local_434;
  int local_430;
  char local_424 [36];
  int local_400;
  int local_24;
  int local_20;
  
  iVar3 = DAT_021bce68;
  if (DAT_021bce68 == 0) {
    return;
  }
  pvVar1 = calloc(DAT_021bce64,0x310);
  pvVar2 = DAT_021bce6c;
  if (iVar3 < 1) {
    local_440 = 0;
  }
  else {
    local_430 = 0;
    local_440 = 0;
    local_434 = 0;
    do {
      pcVar5 = (char *)((int)pvVar2 + local_430 + 0x10);
      if ((pcVar5 == (char *)0x0) || (_File = fopen(pcVar5,"rb"), _File == (FILE *)0x0)) {
LAB_005fb62e:
        pcVar5 = "./cache/";
        pcVar7 = local_424;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
        strcat(local_424,(char *)((int)DAT_021bce6c + local_430 + 0x114));
        remove(local_424);
        pcVar5 = "./cache/";
        pcVar7 = local_424;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
        strcat(local_424,(char *)((int)DAT_021bce6c + local_430 + 0x13c));
        remove(local_424);
        pvVar2 = DAT_021bce6c;
      }
      else {
        FUN_0198afe0(_File,0,0,2);
        iVar3 = fgetpos(_File,(fpos_t *)&local_24);
        if (iVar3 == 0) {
          local_43c = local_24;
          local_438 = local_20;
        }
        else {
          local_43c = -1;
          local_438 = -1;
        }
        fclose(_File);
        iVar3 = stati64(pcVar5,local_424);
        pvVar2 = DAT_021bce6c;
        if (iVar3 == 0) {
          iVar4 = local_400 >> 0x1f;
          iVar3 = local_400;
        }
        else {
          iVar3 = 0;
          iVar4 = 0;
        }
        piVar6 = (int *)((int)DAT_021bce6c + local_430);
        if ((piVar6[1] != iVar4 || iVar3 != *piVar6) ||
           (local_438 != piVar6[3] || local_43c != piVar6[2])) goto LAB_005fb62e;
        iVar3 = local_440 * 0x310;
        local_440 = local_440 + 1;
        piVar8 = (int *)((int)pvVar1 + iVar3);
        for (iVar4 = 0xc4; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar8 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar8 = piVar8 + 1;
        }
      }
      local_434 = local_434 + 1;
      local_430 = local_430 + 0x310;
    } while (local_434 < DAT_021bce68);
  }
  free(pvVar2);
  DAT_021bce6c = pvVar1;
  DAT_021bce68 = local_440;
  DAT_01ad3c48 = 0;
  return;
}


