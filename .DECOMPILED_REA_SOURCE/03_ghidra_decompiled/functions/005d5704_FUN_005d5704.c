/* FUN_005d5704 @ 005d5704  depth=1 */

void FUN_005d5704(double param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  
  local_14 = (undefined4)(longlong)ROUND((float)param_1 * 90000.0);
  uStack_10 = (undefined4)((ulonglong)(longlong)ROUND((float)param_1 * 90000.0) >> 0x20);
  iVar1 = 0;
  do {
    (&DAT_02809760)[iVar1] = 0xffffffff;
    (&DAT_02809600)[iVar1] = 0;
    (&DAT_02809660)[iVar1 * 2] = local_14;
    (&DAT_02809664)[iVar1 * 2] = uStack_10;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x14);
  return;
}


