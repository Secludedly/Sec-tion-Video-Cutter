/* FUN_005fa768 @ 005fa768  depth=1 */

int * FUN_005fa768(char *param_1)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_60;
  undefined1 local_54 [36];
  int local_30;
  int local_24;
  int local_20;
  
  if (((DAT_021bce68 != 0) && (param_1 != (char *)0x0)) &&
     (_File = fopen(param_1,"rb"), _File != (FILE *)0x0)) {
    FUN_0198afe0(_File,0,0,2);
    iVar1 = fgetpos(_File,(fpos_t *)&local_24);
    if (iVar1 == 0) {
      local_7c = local_24;
      local_78 = local_20;
    }
    else {
      local_7c = -1;
      local_78 = -1;
    }
    fclose(_File);
    iVar2 = stati64(param_1,local_54);
    iVar1 = DAT_021bce6c;
    local_60 = DAT_01ad3c48;
    if (iVar2 == 0) {
      local_74 = local_30;
      local_70 = local_30 >> 0x1f;
    }
    else {
      local_74 = 0;
      local_70 = 0;
    }
    piVar4 = (int *)(DAT_01ad3c48 * 0x310 + DAT_021bce6c);
    iVar3 = strcmp(param_1,(char *)(piVar4 + 4));
    iVar2 = DAT_021bce68;
    if (iVar3 < 0) {
      local_60 = local_60 + -1;
      piVar4 = (int *)(local_60 * 0x310 + iVar1);
      while ((-1 < local_60 && (iVar1 = strcmp(param_1,(char *)(piVar4 + 4)), iVar1 < 1))) {
        if (iVar1 == 0) goto LAB_005fa8b9;
        local_60 = local_60 + -1;
        piVar4 = piVar4 + -0xc4;
      }
    }
    else if (iVar3 == 0) {
LAB_005fa8b9:
      DAT_01ad3c48 = local_60;
      if ((local_70 == piVar4[1] && local_74 == *piVar4) &&
         (local_78 == piVar4[3] && local_7c == piVar4[2])) {
        return piVar4;
      }
    }
    else {
      local_60 = local_60 + 1;
      piVar4 = (int *)(local_60 * 0x310 + iVar1);
      while ((local_60 < iVar2 && (iVar1 = strcmp(param_1,(char *)(piVar4 + 4)), -1 < iVar1))) {
        if (iVar1 == 0) goto LAB_005fa8b9;
        local_60 = local_60 + 1;
        piVar4 = piVar4 + 0xc4;
      }
    }
  }
  return (int *)0x0;
}


