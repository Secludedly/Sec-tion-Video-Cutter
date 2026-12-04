/* FUN_019b5cd0 @ 019b5cd0  depth=2 */

void FUN_019b5cd0(int param_1,undefined4 param_2)

{
  double dVar1;
  char cVar2;
  int _C;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined8 local_44;
  char local_3c [44];
  
  local_44 = *(undefined8 *)(param_1 + 0x58);
  dVar1 = *(double *)(param_1 + 0x78);
  if (((byte)(dVar1 < 0.0 | (byte)((ushort)((ushort)NAN(dVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(dVar1 == 0.0) << 0xe) >> 8)) == 0x40) ||
     (*(int *)(param_1 + 0x80) == 0)) {
    FUN_0198add0(param_2,0x80,&DAT_01cdfe98,(int)local_44,(int)((ulonglong)local_44 >> 0x20));
    return;
  }
  FUN_0198add0(local_3c,0x20,"%.12f",dVar1 / (double)*(int *)(param_1 + 0x80));
  uVar3 = 0xffffffff;
  pcVar5 = local_3c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  iVar4 = ~uVar3 - 2;
  if (iVar4 < 1) {
LAB_019b5d83:
    iVar6 = 0;
  }
  else {
    cVar2 = local_3c[~uVar3 - 2];
    while (cVar2 == '0') {
      iVar4 = iVar4 + -1;
      if (iVar4 < 1) goto LAB_019b5d83;
      cVar2 = local_3c[iVar4];
    }
    iVar6 = 0;
    do {
      _C = (int)local_3c[iVar4];
      if (*(int *)__mb_cur_max_exref == 1) {
        uVar3 = *(ushort *)(*(int *)_pctype_exref + _C * 2) & 4;
      }
      else {
        uVar3 = _isctype(_C,4);
      }
      if (uVar3 == 0) break;
      iVar4 = iVar4 + -1;
      iVar6 = iVar6 + 1;
    } while (0 < iVar4);
  }
  FUN_0198add0(param_2,0x80,&DAT_01cdfea1,iVar6,(int)local_44,(int)((ulonglong)local_44 >> 0x20));
  return;
}


