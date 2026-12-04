/* FUN_00586010 @ 00586010  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4 FUN_00586010(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int in_EAX;
  int in_ECX;
  int in_EDX;
  int iVar9;
  int local_20;
  
  if (in_ECX != 3) {
    FUN_0053cca8(0,2,
                 "[reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n"
                );
    return 0;
  }
  if (in_EDX * 3 != 0) {
    iVar9 = 0;
    local_20 = param_1 * 3;
    do {
      puVar1 = (undefined1 *)(in_EAX + 6 + iVar9);
      uVar6 = *puVar1;
      puVar2 = (undefined1 *)(in_EAX + 7 + iVar9);
      uVar7 = *puVar2;
      puVar3 = (undefined1 *)(in_EAX + 8 + iVar9);
      uVar8 = *puVar3;
      puVar4 = (undefined1 *)(in_EAX + 0xc + iVar9);
      *puVar1 = *puVar4;
      puVar1 = (undefined1 *)(in_EAX + 0xd + iVar9);
      *puVar2 = *puVar1;
      puVar2 = (undefined1 *)(in_EAX + 0xe + iVar9);
      *puVar3 = *puVar2;
      *puVar4 = uVar6;
      *puVar1 = uVar7;
      *puVar2 = uVar8;
      puVar1 = (undefined1 *)(in_EAX + 9 + iVar9);
      uVar6 = *puVar1;
      puVar2 = (undefined1 *)(in_EAX + 10 + iVar9);
      uVar7 = *puVar2;
      puVar3 = (undefined1 *)(in_EAX + 0xb + iVar9);
      uVar8 = *puVar3;
      puVar4 = (undefined1 *)(in_EAX + 0xf + iVar9);
      *puVar1 = *puVar4;
      puVar1 = (undefined1 *)(in_EAX + 0x10 + iVar9);
      *puVar2 = *puVar1;
      puVar2 = (undefined1 *)(in_EAX + 0x11 + iVar9);
      *puVar3 = *puVar2;
      *puVar4 = uVar6;
      *puVar1 = uVar7;
      *puVar2 = uVar8;
      iVar5 = local_20 + param_1 * 3;
      iVar9 = local_20;
      local_20 = iVar5;
    } while ((uint)(iVar5 + param_1 * -3) < (uint)(in_EDX * 3));
  }
  return 1;
}


