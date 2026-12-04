/* FUN_00585de4 @ 00585de4  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4 FUN_00585de4(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_EAX;
  undefined1 *puVar8;
  undefined2 *puVar9;
  undefined4 *puVar10;
  undefined4 in_ECX;
  undefined1 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  uint in_EDX;
  uint uVar16;
  undefined1 *puVar17;
  undefined2 *puVar18;
  undefined4 *puVar19;
  uint local_20;
  
  switch(in_ECX) {
  default:
    FUN_0053cca8(0,2,
                 "[reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n"
                );
    return 0;
  case 1:
    if (in_EDX != 0) {
      puVar17 = (undefined1 *)(in_EAX + param_1);
      puVar11 = (undefined1 *)(in_EAX + param_2);
      puVar8 = (undefined1 *)(in_EAX + param_3);
      uVar16 = 0;
      do {
        uVar1 = *puVar17;
        *puVar17 = *puVar11;
        *puVar11 = *puVar8;
        *puVar8 = uVar1;
        uVar16 = uVar16 + 5;
        puVar17 = puVar17 + 5;
        puVar11 = puVar11 + 5;
        puVar8 = puVar8 + 5;
      } while (uVar16 < in_EDX);
    }
    break;
  case 2:
    if (in_EDX != 0) {
      puVar18 = (undefined2 *)(in_EAX + param_1 * 2);
      puVar12 = (undefined2 *)(in_EAX + param_2 * 2);
      puVar9 = (undefined2 *)(in_EAX + param_3 * 2);
      uVar16 = 0;
      do {
        uVar4 = *puVar18;
        *puVar18 = *puVar12;
        *puVar12 = *puVar9;
        *puVar9 = uVar4;
        uVar16 = uVar16 + 5;
        puVar18 = puVar18 + 5;
        puVar12 = puVar12 + 5;
        puVar9 = puVar9 + 5;
      } while (uVar16 < in_EDX);
    }
    break;
  case 3:
    if (in_EDX * 3 != 0) {
      local_20 = 0;
      do {
        iVar13 = local_20 + param_1 * 3;
        uVar1 = *(undefined1 *)(in_EAX + iVar13);
        puVar17 = (undefined1 *)(in_EAX + 1 + iVar13);
        uVar2 = *puVar17;
        puVar11 = (undefined1 *)(in_EAX + 2 + iVar13);
        uVar3 = *puVar11;
        iVar14 = local_20 + param_2 * 3;
        *(undefined1 *)(in_EAX + iVar13) = *(undefined1 *)(in_EAX + iVar14);
        puVar8 = (undefined1 *)(in_EAX + 1 + iVar14);
        *puVar17 = *puVar8;
        puVar17 = (undefined1 *)(in_EAX + 2 + iVar14);
        *puVar11 = *puVar17;
        iVar13 = local_20 + param_3 * 3;
        *(undefined1 *)(in_EAX + iVar14) = *(undefined1 *)(in_EAX + iVar13);
        puVar11 = (undefined1 *)(in_EAX + 1 + iVar13);
        *puVar8 = *puVar11;
        puVar8 = (undefined1 *)(in_EAX + 2 + iVar13);
        *puVar17 = *puVar8;
        *(undefined1 *)(in_EAX + iVar13) = uVar1;
        *puVar11 = uVar2;
        *puVar8 = uVar3;
        local_20 = local_20 + 0xf;
      } while (local_20 < in_EDX * 3);
    }
    break;
  case 4:
    if (in_EDX != 0) {
      puVar19 = (undefined4 *)(in_EAX + param_1 * 4);
      puVar15 = (undefined4 *)(in_EAX + param_2 * 4);
      puVar10 = (undefined4 *)(in_EAX + param_3 * 4);
      uVar16 = 0;
      do {
        uVar5 = *puVar19;
        *puVar19 = *puVar15;
        *puVar15 = *puVar10;
        *puVar10 = uVar5;
        uVar16 = uVar16 + 5;
        puVar19 = puVar19 + 5;
        puVar15 = puVar15 + 5;
        puVar10 = puVar10 + 5;
      } while (uVar16 < in_EDX);
    }
    break;
  case 8:
    if (in_EDX != 0) {
      puVar19 = (undefined4 *)(in_EAX + param_1 * 8);
      puVar15 = (undefined4 *)(in_EAX + param_2 * 8);
      puVar10 = (undefined4 *)(in_EAX + param_3 * 8);
      uVar16 = 0;
      do {
        uVar5 = *puVar19;
        uVar6 = puVar19[1];
        uVar7 = puVar15[1];
        *puVar19 = *puVar15;
        puVar19[1] = uVar7;
        uVar7 = puVar10[1];
        *puVar15 = *puVar10;
        puVar15[1] = uVar7;
        *puVar10 = uVar5;
        puVar10[1] = uVar6;
        uVar16 = uVar16 + 5;
        puVar19 = puVar19 + 10;
        puVar15 = puVar15 + 10;
        puVar10 = puVar10 + 10;
      } while (uVar16 < in_EDX);
    }
  }
  return 1;
}


