/* FUN_004060bc @ 004060bc  depth=1 */

float10 FUN_004060bc(int *param_1,int param_2,char *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int _SizeInBytes;
  int iVar3;
  int iVar4;
  int local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  local_24 = 0;
  local_28 = 0;
  iVar4 = 0;
  while( true ) {
    for (; iVar4 < 8; iVar4 = iVar4 + 1) {
      iVar2 = *param_1;
      if (param_1[1] <= iVar2) {
        iVar2 = FUN_004d9724(param_1);
        if (iVar2 == 0) {
          return -(float10)1;
        }
        iVar2 = *param_1;
      }
      cVar1 = *(char *)(param_1[2] + iVar2);
      *param_1 = iVar2 + 1;
      param_3[iVar4] = cVar1;
    }
    if (param_2 != 0x2000) {
      _swab(param_3,param_3,8);
    }
    iVar2 = FUN_00716e00(param_3,local_20,&local_24,&local_28);
    if (iVar2 - 7U < 0xefa) break;
    if (param_2 != 0x2000) {
      _swab(param_3,param_3,8);
    }
    memmove(param_3,param_3 + 1,7);
    iVar4 = iVar4 + -1;
  }
  FUN_0053cca8(0xc,7,"a52: len=%d  flags=0x%X  %d Hz %d bit/s\n",iVar2,local_20[0],local_24,local_28
              );
  iVar3 = local_28;
  if (local_28 < 0) {
    iVar3 = local_28 + 7;
  }
  _SizeInBytes = iVar2 + -8;
  param_3 = param_3 + 8;
  FUN_004d9968(param_1,param_3,_SizeInBytes);
  if (param_2 != 0x2000) {
    _swab(param_3,param_3,_SizeInBytes);
  }
  *param_4 = iVar4 + *param_4 + _SizeInBytes;
  return (float10)((float)iVar2 / (float)(iVar3 >> 3));
}


