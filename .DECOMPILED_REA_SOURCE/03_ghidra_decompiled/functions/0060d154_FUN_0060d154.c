/* FUN_0060d154 @ 0060d154  depth=0 */
/*   str: num of selected is %d\n */
/*   str: num of selected is %d\n */

void FUN_0060d154(int param_1)

{
  char cVar1;
  int iVar2;
  char *_Memory;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  if ((*(byte *)(param_1 + 0x204) & 1) == 0) {
    uVar6 = (uint)(*(int *)(param_1 + 0xe4) != 0);
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x1e8) + 0x58) == '\0') {
      iVar3 = *(int *)(param_1 + 0xe8) + 0x100;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xf8);
    }
    if (*(int *)(iVar3 + 0x60) < 1) {
      printf("num of selected is %d\n",0);
      return;
    }
    iVar5 = 0;
    uVar6 = 0;
    iVar4 = 0;
    do {
      iVar2 = FUN_01a031d4(iVar3);
      uVar6 = (uVar6 + 1) - (uint)(*(int *)(*(int *)(iVar2 + iVar5) + 200) == 0);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar4 < *(int *)(iVar3 + 0x60));
  }
  printf("num of selected is %d\n",uVar6);
  if ((uVar6 == 0) || (_Memory = (char *)FUN_0060ce2c(DAT_021bfca8,0x31), _Memory == (char *)0x0)) {
    return;
  }
  uVar6 = 0xffffffff;
  pcVar7 = _Memory;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_019d1aec(_Memory,~uVar6 - 1,1);
  free(_Memory);
  return;
}


