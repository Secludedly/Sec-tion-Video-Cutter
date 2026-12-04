/* FUN_01981eac @ 01981eac  depth=2 */

/* WARNING: Removing unreachable block (ram,0x01982078) */
/* WARNING: Removing unreachable block (ram,0x0198209c) */
/* WARNING: Removing unreachable block (ram,0x019820a6) */
/* WARNING: Removing unreachable block (ram,0x01982120) */
/* WARNING: Removing unreachable block (ram,0x01982146) */
/* WARNING: Removing unreachable block (ram,0x01982161) */
/* WARNING: Removing unreachable block (ram,0x0198218e) */
/* WARNING: Removing unreachable block (ram,0x0198219d) */
/* WARNING: Removing unreachable block (ram,0x01982218) */
/* WARNING: Removing unreachable block (ram,0x01982221) */
/* WARNING: Removing unreachable block (ram,0x01982238) */
/* WARNING: Removing unreachable block (ram,0x01982264) */
/* WARNING: Removing unreachable block (ram,0x0198227c) */
/* WARNING: Removing unreachable block (ram,0x01982270) */
/* WARNING: Removing unreachable block (ram,0x01982304) */
/* WARNING: Removing unreachable block (ram,0x0198227a) */
/* WARNING: Removing unreachable block (ram,0x01982280) */
/* WARNING: Removing unreachable block (ram,0x019822aa) */
/* WARNING: Removing unreachable block (ram,0x019822c5) */
/* WARNING: Removing unreachable block (ram,0x019822ff) */
/* WARNING: Removing unreachable block (ram,0x01982302) */
/* WARNING: Removing unreachable block (ram,0x01982309) */
/* WARNING: Removing unreachable block (ram,0x0198230c) */
/* WARNING: Removing unreachable block (ram,0x0198231b) */
/* WARNING: Removing unreachable block (ram,0x0198236d) */
/* WARNING: Removing unreachable block (ram,0x019821ef) */
/* WARNING: Removing unreachable block (ram,0x01982201) */
/* WARNING: Removing unreachable block (ram,0x01982203) */
/* WARNING: Removing unreachable block (ram,0x019820bd) */
/* WARNING: Removing unreachable block (ram,0x019820f0) */
/* WARNING: Removing unreachable block (ram,0x01982364) */
/* WARNING: Removing unreachable block (ram,0x01982388) */
/* WARNING: Removing unreachable block (ram,0x01982392) */
/* WARNING: Removing unreachable block (ram,0x01982417) */
/* WARNING: Removing unreachable block (ram,0x01982444) */
/* WARNING: Removing unreachable block (ram,0x0198245f) */
/* WARNING: Removing unreachable block (ram,0x0198248c) */
/* WARNING: Removing unreachable block (ram,0x0198249b) */
/* WARNING: Removing unreachable block (ram,0x019824bc) */
/* WARNING: Removing unreachable block (ram,0x019824c0) */
/* WARNING: Removing unreachable block (ram,0x019823a9) */
/* WARNING: Removing unreachable block (ram,0x019823dc) */
/* WARNING: Removing unreachable block (ram,0x01982378) */

undefined1 * FUN_01981eac(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *local_44;
  int local_34;
  int local_2c;
  
  FUN_01989f0c();
  local_44 = malloc(param_1 + 0x60U);
  if (local_44 == (undefined1 *)0x0) {
    if (DAT_02803650 != 0) {
      iVar2 = FUN_0198a948();
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_01981eac();
        *puVar3 = &PTR_FUN_0213ea50;
        FUN_01981df4();
      }
    }
    if (0x200 < param_1 + 0x60U) {
LAB_01981f83:
                    /* WARNING: Subroutine does not return */
      FUN_019819f0();
    }
    iVar2 = 0;
    for (uVar4 = DAT_028035e0; (uVar4 & 1) != 0; uVar4 = uVar4 >> 1) {
      iVar2 = iVar2 + 1;
      if (iVar2 == 0x20) goto LAB_01981f83;
    }
    DAT_028035e0 = 1 << ((byte)iVar2 & 0x1f) | DAT_028035e0;
    local_44 = &DAT_027ff5e0 + iVar2 * 0x200;
    if (DAT_02803650 != 0) {
      iVar2 = FUN_0198a9b0();
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_01981eac();
        *puVar3 = &PTR_FUN_0213ea68;
        FUN_01981df4();
        if ((local_34 != 0) && (local_34 != 1)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        if (local_2c != -1) {
                    /* WARNING: Subroutine does not return */
          FUN_0198a3b4();
        }
        FUN_01980528();
        FUN_01989f0c();
        free(&UNK_0213b3c0);
        puVar5 = (undefined1 *)FUN_0198a028();
        return puVar5;
      }
    }
  }
  iVar2 = FUN_01981c7c();
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  puVar5 = local_44;
  for (iVar2 = 0x60; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  FUN_0198a028();
  return local_44 + 0x60;
}


