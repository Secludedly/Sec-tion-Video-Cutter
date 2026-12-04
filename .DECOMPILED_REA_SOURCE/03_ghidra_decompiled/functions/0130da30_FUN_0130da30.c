/* FUN_0130da30 @ 0130da30  depth=2 */

ulonglong FUN_0130da30(double param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined8 local_3c;
  int local_28;
  int local_24;
  int local_20 [4];
  
  if ((ushort)((ushort)NAN(param_1) << 8 | (ushort)(param_1 != 0.0) << 10 |
              (ushort)(param_1 == 0.0) << 0xe) == 0x100) {
    return 0;
  }
  if (ABS(param_1) <= 2147483650.0) {
    frexp(param_1,local_20);
    if (local_20[0] < 2) {
      iVar3 = 0;
      iVar4 = 0x20000000;
      local_20[0] = 0;
    }
    else {
      local_20[0] = local_20[0] + -1;
      uVar1 = 0x3dU - local_20[0] >> 5 & 1;
      bVar2 = (byte)(0x3dU - local_20[0]);
      iVar3 = (uVar1 ^ 1) << (bVar2 & 0x1f);
      iVar4 = uVar1 << (bVar2 & 0x1f);
    }
    local_3c = CONCAT44(iVar4,iVar3);
    dVar5 = floor((double)local_3c * param_1 + 0.5);
    FUN_0130d198(&local_28,&local_24,(longlong)ROUND(dVar5),iVar3,iVar4,param_2,param_2 >> 0x1f);
    if ((((local_28 == 0) || (local_24 == 0)) &&
        ((byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
               (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8)) != 0x40)) &&
       ((0 < param_2 && (param_2 != 0x7fffffff)))) {
      FUN_0130d198(&local_28,&local_24,(longlong)ROUND(dVar5),iVar3,iVar4,0x7fffffff,0);
    }
    return CONCAT44(local_24,local_28);
  }
  if (param_1 < 0.0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return (ulonglong)uVar1;
}


