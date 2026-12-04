/* FUN_004792b4 @ 004792b4  depth=1 */

void FUN_004792b4(int param_1,float param_2,float param_3,uint param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0xc8c);
  FUN_0053cca8(7,7,"demux_seek_lavf(%p, %f, %f, %d)\n",param_1,(double)param_2,(double)param_3,
               param_4);
  if ((param_4 & 1) != 0) {
    iVar5 = *(int *)(*(int *)(iVar3 + 4) + 0x2c);
    iVar6 = *(int *)(*(int *)(iVar3 + 4) + 0x28);
    if (iVar5 == -0x80000000 && iVar6 == 0) {
      iVar6 = 0;
      iVar5 = 0;
    }
    *(int *)(iVar3 + 0x18) = iVar6;
    *(int *)(iVar3 + 0x1c) = iVar5;
  }
  if ((param_4 & 2) == 0) {
    lVar2 = *(longlong *)(iVar3 + 0x18);
    fVar4 = param_2 * 1e+06;
  }
  else {
    iVar5 = *(int *)(*(int *)(iVar3 + 4) + 0x34);
    plVar1 = (longlong *)(*(int *)(iVar3 + 4) + 0x30);
    iVar6 = *(int *)plVar1;
    if (iVar5 == 0 && iVar6 == 0) {
      return;
    }
    if (iVar5 == -0x80000000 && iVar6 == 0) {
      return;
    }
    lVar2 = *(longlong *)(iVar3 + 0x18);
    fVar4 = (float)*plVar1 * param_2;
  }
  *(longlong *)(iVar3 + 0x18) = (longlong)ROUND(fVar4 + (float)lVar2);
  iVar5 = FUN_007929f8(*(undefined4 *)(iVar3 + 4),0xffffffff,(longlong)ROUND(fVar4 + (float)lVar2),
                       param_2 <= 0.0);
  if (iVar5 < 0) {
    FUN_007929f8(*(undefined4 *)(iVar3 + 4),0xffffffff,*(undefined4 *)(iVar3 + 0x18),
                 *(undefined4 *)(iVar3 + 0x1c),param_2 > 0.0);
  }
  return;
}


