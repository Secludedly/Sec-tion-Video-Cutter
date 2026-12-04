/* FUN_006043a8 @ 006043a8  depth=0 */
/*   str: file %s get_movie_info failed\n */
/*   str: file %s get_photo_info failed\n */
/*   str: %dx%dx%d */
/*   str: %dx%d : %.3f(s) */

void FUN_006043a8(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char local_2b4 [256];
  char local_1b4 [128];
  char local_134 [128];
  char local_b4 [128];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  if (param_1 == (char *)0x0) {
    return;
  }
  if (param_2 == (char *)0x0) {
    return;
  }
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_01a06ea4(param_1,~uVar3 - 1,local_2b4,0x100);
  if (iVar2 != 0) {
    param_1 = local_2b4;
  }
  iVar2 = FUN_005fccf0(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_004df4e8(param_1);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = FUN_00628bdc(param_1,&local_28,&local_2c,&local_34,local_b4,local_134,local_1b4);
    if (iVar2 != 0) {
      printf("file %s get_movie_info failed\n",param_1);
      return;
    }
    strcpy(&DAT_021bd500,param_2);
    strcpy((char *)&DAT_021bd580,local_b4);
    uVar3 = 0xffffffff;
    pcVar4 = (char *)&DAT_021bd580;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    *(undefined2 *)(~uVar3 + 0x21bd57f) = 0x2f;
    strcat((char *)&DAT_021bd580,local_134);
    uVar3 = 0xffffffff;
    pcVar4 = (char *)&DAT_021bd580;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    *(undefined2 *)(~uVar3 + 0x21bd57f) = 0x2f;
    strcat((char *)&DAT_021bd580,local_1b4);
    sprintf(&DAT_021bd600,"%dx%d : %.3f(s)",local_28,local_2c,local_34,local_30);
  }
  else {
    iVar2 = FUN_005fcd88(param_1,local_20,&local_24,&local_2c,&local_28,local_b4);
    if (iVar2 != 0) {
      printf("file %s get_photo_info failed\n",param_1);
      return;
    }
    strcpy(&DAT_021bd500,param_2);
    strcpy((char *)&DAT_021bd580,local_b4);
    sprintf(&DAT_021bd600,"%dx%dx%d",local_20[0],local_24,local_2c);
  }
  if (DAT_021bd458 != 0) {
    FUN_019fc838(DAT_021bd458);
  }
  if (DAT_021bd45c != 0) {
    FUN_019fc838(DAT_021bd45c);
  }
  if (DAT_021bd460 != 0) {
    FUN_019fc838(DAT_021bd460);
  }
  return;
}


