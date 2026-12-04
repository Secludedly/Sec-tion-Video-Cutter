/* FUN_00628bdc @ 00628bdc  depth=0 */
/*   str: what a bizzard, should have thumb cache here */

undefined4
FUN_00628bdc(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,char *param_5,
            char *param_6,char *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1d4 [16];
  undefined4 local_1c4;
  undefined4 local_1c0;
  char local_19c [128];
  char local_11c [128];
  char local_9c [140];
  
  if ((param_1 != 0) && (iVar2 = FUN_004df4e8(param_1), iVar2 != 0)) {
    iVar2 = FUN_005fa768(param_1);
    if (iVar2 == 0) {
      puts("what a bizzard, should have thumb cache here");
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 0x180);
      *param_3 = *(undefined4 *)(iVar2 + 0x184);
      if (*(int *)(iVar2 + 0x174) == 1) {
        uVar1 = *(undefined4 *)(iVar2 + 0x18c);
        *param_4 = *(undefined4 *)(iVar2 + 0x188);
        param_4[1] = uVar1;
        strcpy(param_5,(char *)(iVar2 + 400));
        strcpy(param_6,(char *)(iVar2 + 0x210));
        strcpy(param_7,(char *)(iVar2 + 0x290));
        return 0;
      }
    }
    iVar3 = FUN_005c03c8(param_1,local_1d4);
    if (iVar3 == 0) {
      *param_4 = local_1c4;
      param_4[1] = local_1c0;
      strcpy(param_5,local_19c);
      strcpy(param_6,local_11c);
      strcpy(param_7,local_9c);
      if (iVar2 == 0) {
        return 0;
      }
      *(undefined4 *)(iVar2 + 0x174) = 1;
      uVar1 = param_4[1];
      *(undefined4 *)(iVar2 + 0x188) = *param_4;
      *(undefined4 *)(iVar2 + 0x18c) = uVar1;
      strcpy((char *)(iVar2 + 400),param_5);
      strcpy((char *)(iVar2 + 0x210),param_6);
      strcpy((char *)(iVar2 + 0x290),param_7);
      return 0;
    }
  }
  return 1;
}


