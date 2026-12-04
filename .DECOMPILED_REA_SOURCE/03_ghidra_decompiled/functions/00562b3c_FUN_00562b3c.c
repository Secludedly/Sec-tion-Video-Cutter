/* FUN_00562b3c @ 00562b3c  depth=1 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00562b3c(char *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  FILE *_File;
  undefined1 *puVar2;
  
  DAT_021a7268 = 0;
  _DAT_021a72b0 = 0;
  DAT_021a72a8 = 0;
  DAT_021a7294 = 0;
  DAT_021a729c = 0;
  _DAT_01a9b0e4 = 1;
  DAT_021a72a4 = (char *)0x0;
  DAT_021a7278 = 0;
  DAT_021a727c = 0;
  DAT_021a726c = 0;
  DAT_021a7274 = 0;
  DAT_021a7290 = 0;
  DAT_021a72ac = 0;
  DAT_021a7298 = 0;
  DAT_021a7280 = 0;
  _DAT_021a7270 = 0;
  DAT_021a7284 = 0;
  DAT_021a7288 = 0;
  _DAT_021a728c = 0;
  _DAT_01a9b0e0 = 7;
  DAT_021a7264 = 0;
  _DAT_01a9b0e8 = 0xffffffff;
  puVar2 = &DAT_021a7160;
  for (iVar1 = 0x104; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  strcpy(&DAT_021a7160,param_1);
  DAT_021a7274 = FUN_00561044();
  _DAT_021a7270 = 1;
  DAT_021a7264 = 1;
  DAT_021a726c = 0;
  DAT_021a726c = FUN_00561044();
  _DAT_021a7270 = 0;
  if (DAT_021a7278 == 0) {
    DAT_021a7278 = FUN_00560cec(0);
    DAT_021a7280 = 0;
    DAT_021a7288 = -1;
    _DAT_021a728c = 0xffffffff;
    _DAT_01a9b0e0 = 3;
    DAT_021a727c = DAT_021a7278;
  }
  else {
    _File = (FILE *)(_iob_exref + 0x40);
    fwrite("ERR:  Titles already defined\n",1,0x1d,_File);
    DAT_021a7268 = 1;
    if (DAT_021a7284 != 0) {
      fwrite("ERR:  Already defined video characteristics for this PGC group\n",1,0x3f,_File);
      DAT_021a7268 = 1;
      goto LAB_00562cd3;
    }
  }
  DAT_021a7284 = 1;
LAB_00562cd3:
  if (param_3 == 0) {
    if (DAT_021a7280 == 0) {
      FUN_00560ea8(DAT_021a7278,2,&DAT_01c959f1);
    }
    else {
      FUN_0056132c(DAT_021a726c,2,&DAT_01c959f1);
    }
  }
  else if (DAT_021a7280 == 0) {
    FUN_00560ea8(DAT_021a7278,2,&DAT_01c958ac);
  }
  else {
    FUN_0056132c(DAT_021a726c,2,&DAT_01c958ac);
  }
  if (param_4 == 0) {
    if (DAT_021a7280 == 0) {
      FUN_00560ea8(DAT_021a7278,3,&DAT_01c959f6);
    }
    else {
      FUN_0056132c(DAT_021a726c,3,&DAT_01c959f6);
    }
  }
  else if (DAT_021a7280 == 0) {
    FUN_00560ea8(DAT_021a7278,3,&DAT_01c958b0);
  }
  else {
    FUN_0056132c(DAT_021a726c,3,&DAT_01c958b0);
  }
  if (param_5 == 0) {
    if (DAT_021a7280 == 0) {
      FUN_00560ea8(DAT_021a7278,4,"720x480");
    }
    else {
      FUN_0056132c(DAT_021a726c,4,"720x480");
    }
  }
  else if (DAT_021a7280 == 0) {
    FUN_00560ea8(DAT_021a7278,4,"720x576");
  }
  else {
    FUN_0056132c(DAT_021a726c,4,"720x576");
  }
  DAT_021a7288 = DAT_021a7288 + 1;
  if (7 < DAT_021a7288) {
    fwrite("ERR:  Attempting to define too many audio streams for this PGC group\n",1,0x45,
           (FILE *)(_iob_exref + 0x40));
    DAT_021a7268 = 1;
  }
  if (param_6 == 0) {
    if (DAT_021a7280 == 0) {
      FUN_00560ec0(DAT_021a7278,1,&DAT_01c95906,DAT_021a7288);
    }
    else {
      FUN_00561344(DAT_021a726c,1,&DAT_01c95906,DAT_021a7288);
    }
  }
  else if (DAT_021a7280 == 0) {
    FUN_00560ec0(DAT_021a7278,1,&DAT_01c95902,DAT_021a7288);
  }
  else {
    FUN_00561344(DAT_021a726c,1,&DAT_01c95902,DAT_021a7288);
  }
  if (DAT_021a7280 == 0) {
    FUN_00560ec0(DAT_021a7278,4,&DAT_01c9590a,DAT_021a7288);
  }
  else {
    FUN_00561344(DAT_021a726c,4,&DAT_01c9590a,DAT_021a7288);
  }
  DAT_021a7290 = FUN_005605c4();
  DAT_021a7294 = 0;
  _DAT_021a728c = 0xffffffff;
  _DAT_01a9b0e0 = 4;
  DAT_021a7298 = FUN_005604cc();
  DAT_021a729c = 0;
  DAT_021a72a0 = 0;
  FUN_005605ac(DAT_021a7298,param_2);
  DAT_021a72a0 = 1;
  DAT_021a7294 = 2;
  DAT_021a72a4 = _strdup("00:00:00.00");
  FUN_00562150();
  FUN_005608a4(DAT_021a7290,DAT_021a72a8);
  FUN_00560e44(DAT_021a727c,DAT_021a7290);
  DAT_021a7290 = 0;
  _DAT_01a9b0e0 = 7;
  if (DAT_021a7268 == 0) {
    if (DAT_021a7278 == 0) {
      DAT_021a7278 = FUN_00560cec(0);
    }
    FUN_00561da8(DAT_021a726c,DAT_021a7278,&DAT_021a7160);
    if (DAT_021a726c != 0) {
      FUN_00561090(DAT_021a726c);
    }
    FUN_00560d40(DAT_021a7278);
    DAT_021a726c = 0;
    DAT_021a7278 = 0;
  }
  if (DAT_021a7264 == 0) {
    return;
  }
  FUN_00561568(DAT_021a72ac,DAT_021a7274,&DAT_021a7160);
  if (DAT_021a72ac != 0) {
    FUN_005605ec(DAT_021a72ac);
  }
  if (DAT_021a7274 != 0) {
    FUN_00561090(DAT_021a7274);
  }
  DAT_021a72ac = 0;
  DAT_021a7274 = 0;
  return;
}


