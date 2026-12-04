/* FUN_0198b750 @ 0198b750  depth=2 */

int FUN_0198b750(int param_1)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  DWORD DVar4;
  
  piVar1 = _errno();
  *piVar1 = 0;
  if (param_1 == 0) {
    piVar1 = _errno();
    *piVar1 = 0xe;
  }
  else if (-1 < *(int *)(param_1 + 0x228)) {
    if (*(int *)(param_1 + 0x228) == 0) {
      iVar2 = findfirst(param_1 + 0x22c,param_1);
      *(int *)(param_1 + 0x224) = iVar2;
      if (iVar2 != -1) {
        *(undefined4 *)(param_1 + 0x228) = 1;
        goto LAB_0198b7bf;
      }
    }
    else {
      iVar2 = findnext(*(undefined4 *)(param_1 + 0x224),param_1);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x228) + 1;
        *(int *)(param_1 + 0x228) = iVar2;
        if (iVar2 < 1) {
          return 0;
        }
LAB_0198b7bf:
        sVar3 = strlen((char *)(param_1 + 0x14));
        *(short *)(param_1 + 0x11e) = (short)sVar3;
        strcpy((char *)(param_1 + 0x120),(char *)(param_1 + 0x14));
        return param_1 + 0x118;
      }
      DVar4 = GetLastError();
      if (DVar4 == 0x12) {
        piVar1 = _errno();
        *piVar1 = 0;
      }
      _findclose(*(intptr_t *)(param_1 + 0x224));
      *(undefined4 *)(param_1 + 0x224) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x228) = 0xffffffff;
  }
  return 0;
}


