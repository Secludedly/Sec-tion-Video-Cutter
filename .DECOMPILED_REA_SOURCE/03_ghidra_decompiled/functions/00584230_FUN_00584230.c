/* FUN_00584230 @ 00584230  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4 FUN_00584230(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int in_EAX;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined4 in_ECX;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined2 *puVar15;
  uint in_EDX;
  undefined1 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined2 *puVar19;
  undefined4 *puVar20;
  undefined2 *puVar21;
  uint local_28;
  int local_24;
  undefined1 *local_20;
  
  switch(in_ECX) {
  default:
    FUN_0053cca8(0,2,
                 "[reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n"
                );
    return 0;
  case 1:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        local_20 = (undefined1 *)(in_EAX + param_2);
        puVar13 = (undefined1 *)(in_EAX + param_3);
        puVar16 = (undefined1 *)(in_EAX + param_4);
        puVar10 = (undefined1 *)(in_EAX + param_5);
        local_28 = 0;
        do {
          uVar3 = *local_20;
          *local_20 = *puVar13;
          *puVar13 = *puVar16;
          *puVar16 = *puVar10;
          *puVar10 = uVar3;
          local_28 = local_28 + 6;
          local_20 = local_20 + 6;
          puVar13 = puVar13 + 6;
          puVar16 = puVar16 + 6;
          puVar10 = puVar10 + 6;
        } while (local_28 < in_EDX);
      }
    }
    else if (param_1 == 8) {
      if (in_EDX != 0) {
        local_20 = (undefined1 *)(in_EAX + param_2);
        puVar13 = (undefined1 *)(in_EAX + param_3);
        puVar16 = (undefined1 *)(in_EAX + param_4);
        puVar10 = (undefined1 *)(in_EAX + param_5);
        local_28 = 0;
        do {
          uVar3 = *local_20;
          *local_20 = *puVar13;
          *puVar13 = *puVar16;
          *puVar16 = *puVar10;
          *puVar10 = uVar3;
          local_28 = local_28 + 8;
          local_20 = local_20 + 8;
          puVar13 = puVar13 + 8;
          puVar16 = puVar16 + 8;
          puVar10 = puVar10 + 8;
        } while (local_28 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      local_20 = (undefined1 *)(in_EAX + param_2);
      puVar13 = (undefined1 *)(in_EAX + param_3);
      puVar16 = (undefined1 *)(in_EAX + param_4);
      puVar10 = (undefined1 *)(in_EAX + param_5);
      local_28 = 0;
      do {
        uVar3 = *local_20;
        *local_20 = *puVar13;
        *puVar13 = *puVar16;
        *puVar16 = *puVar10;
        *puVar10 = uVar3;
        local_28 = local_28 + 5;
        local_20 = local_20 + 5;
        puVar13 = puVar13 + 5;
        puVar16 = puVar16 + 5;
        puVar10 = puVar10 + 5;
      } while (local_28 < in_EDX);
    }
    break;
  case 2:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        puVar21 = (undefined2 *)(in_EAX + param_2 * 2);
        puVar15 = (undefined2 *)(in_EAX + param_3 * 2);
        puVar19 = (undefined2 *)(in_EAX + param_4 * 2);
        puVar12 = (undefined2 *)(in_EAX + param_5 * 2);
        local_20 = (undefined1 *)0x0;
        do {
          uVar6 = *puVar21;
          *puVar21 = *puVar15;
          *puVar15 = *puVar19;
          *puVar19 = *puVar12;
          *puVar12 = uVar6;
          local_20 = (undefined1 *)((int)local_20 + 6);
          puVar21 = puVar21 + 6;
          puVar15 = puVar15 + 6;
          puVar19 = puVar19 + 6;
          puVar12 = puVar12 + 6;
        } while (local_20 < in_EDX);
      }
    }
    else if (param_1 == 8) {
      if (in_EDX != 0) {
        puVar21 = (undefined2 *)(in_EAX + param_2 * 2);
        puVar15 = (undefined2 *)(in_EAX + param_3 * 2);
        puVar19 = (undefined2 *)(in_EAX + param_4 * 2);
        puVar12 = (undefined2 *)(in_EAX + param_5 * 2);
        local_20 = (undefined1 *)0x0;
        do {
          uVar6 = *puVar21;
          *puVar21 = *puVar15;
          *puVar15 = *puVar19;
          *puVar19 = *puVar12;
          *puVar12 = uVar6;
          local_20 = (undefined1 *)((int)local_20 + 8);
          puVar21 = puVar21 + 8;
          puVar15 = puVar15 + 8;
          puVar19 = puVar19 + 8;
          puVar12 = puVar12 + 8;
        } while (local_20 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      puVar21 = (undefined2 *)(in_EAX + param_2 * 2);
      puVar15 = (undefined2 *)(in_EAX + param_3 * 2);
      puVar19 = (undefined2 *)(in_EAX + param_4 * 2);
      puVar12 = (undefined2 *)(in_EAX + param_5 * 2);
      local_20 = (undefined1 *)0x0;
      do {
        uVar6 = *puVar21;
        *puVar21 = *puVar15;
        *puVar15 = *puVar19;
        *puVar19 = *puVar12;
        *puVar12 = uVar6;
        local_20 = (undefined1 *)((int)local_20 + 5);
        puVar21 = puVar21 + 5;
        puVar15 = puVar15 + 5;
        puVar19 = puVar19 + 5;
        puVar12 = puVar12 + 5;
      } while (local_20 < in_EDX);
    }
    break;
  case 3:
    if (in_EDX * 3 != 0) {
      iVar17 = 0;
      local_24 = param_1 * 3;
      do {
        iVar1 = iVar17 + param_2 * 3;
        uVar3 = *(undefined1 *)(in_EAX + iVar1);
        puVar13 = (undefined1 *)(in_EAX + 1 + iVar1);
        uVar4 = *puVar13;
        puVar16 = (undefined1 *)(in_EAX + 2 + iVar1);
        uVar5 = *puVar16;
        iVar2 = iVar17 + param_3 * 3;
        *(undefined1 *)(in_EAX + iVar1) = *(undefined1 *)(in_EAX + iVar2);
        puVar10 = (undefined1 *)(in_EAX + 1 + iVar2);
        *puVar13 = *puVar10;
        puVar13 = (undefined1 *)(in_EAX + 2 + iVar2);
        *puVar16 = *puVar13;
        iVar1 = iVar17 + param_4 * 3;
        *(undefined1 *)(in_EAX + iVar2) = *(undefined1 *)(in_EAX + iVar1);
        puVar16 = (undefined1 *)(in_EAX + 1 + iVar1);
        *puVar10 = *puVar16;
        puVar10 = (undefined1 *)(in_EAX + 2 + iVar1);
        *puVar13 = *puVar10;
        iVar17 = iVar17 + param_5 * 3;
        *(undefined1 *)(in_EAX + iVar1) = *(undefined1 *)(in_EAX + iVar17);
        puVar13 = (undefined1 *)(in_EAX + 1 + iVar17);
        *puVar16 = *puVar13;
        puVar16 = (undefined1 *)(in_EAX + 2 + iVar17);
        *puVar10 = *puVar16;
        *(undefined1 *)(in_EAX + iVar17) = uVar3;
        *puVar13 = uVar4;
        *puVar16 = uVar5;
        iVar1 = local_24 + param_1 * 3;
        iVar17 = local_24;
        local_24 = iVar1;
      } while ((uint)(iVar1 + param_1 * -3) < in_EDX * 3);
    }
    break;
  case 4:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        puVar20 = (undefined4 *)(in_EAX + param_2 * 4);
        puVar14 = (undefined4 *)(in_EAX + param_3 * 4);
        puVar18 = (undefined4 *)(in_EAX + param_4 * 4);
        puVar11 = (undefined4 *)(in_EAX + param_5 * 4);
        local_20 = (undefined1 *)0x0;
        do {
          uVar7 = *puVar20;
          *puVar20 = *puVar14;
          *puVar14 = *puVar18;
          *puVar18 = *puVar11;
          *puVar11 = uVar7;
          local_20 = (undefined1 *)((int)local_20 + 6);
          puVar20 = puVar20 + 6;
          puVar14 = puVar14 + 6;
          puVar18 = puVar18 + 6;
          puVar11 = puVar11 + 6;
        } while (local_20 < in_EDX);
      }
    }
    else if (param_1 == 8) {
      if (in_EDX != 0) {
        puVar20 = (undefined4 *)(in_EAX + param_2 * 4);
        puVar14 = (undefined4 *)(in_EAX + param_3 * 4);
        puVar18 = (undefined4 *)(in_EAX + param_4 * 4);
        puVar11 = (undefined4 *)(in_EAX + param_5 * 4);
        local_20 = (undefined1 *)0x0;
        do {
          uVar7 = *puVar20;
          *puVar20 = *puVar14;
          *puVar14 = *puVar18;
          *puVar18 = *puVar11;
          *puVar11 = uVar7;
          local_20 = (undefined1 *)((int)local_20 + 8);
          puVar20 = puVar20 + 8;
          puVar14 = puVar14 + 8;
          puVar18 = puVar18 + 8;
          puVar11 = puVar11 + 8;
        } while (local_20 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      puVar20 = (undefined4 *)(in_EAX + param_2 * 4);
      puVar14 = (undefined4 *)(in_EAX + param_3 * 4);
      puVar18 = (undefined4 *)(in_EAX + param_4 * 4);
      puVar11 = (undefined4 *)(in_EAX + param_5 * 4);
      local_20 = (undefined1 *)0x0;
      do {
        uVar7 = *puVar20;
        *puVar20 = *puVar14;
        *puVar14 = *puVar18;
        *puVar18 = *puVar11;
        *puVar11 = uVar7;
        local_20 = (undefined1 *)((int)local_20 + 5);
        puVar20 = puVar20 + 5;
        puVar14 = puVar14 + 5;
        puVar18 = puVar18 + 5;
        puVar11 = puVar11 + 5;
      } while (local_20 < in_EDX);
    }
    break;
  case 8:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        puVar20 = (undefined4 *)(in_EAX + param_2 * 8);
        puVar14 = (undefined4 *)(in_EAX + param_3 * 8);
        puVar18 = (undefined4 *)(in_EAX + param_4 * 8);
        puVar11 = (undefined4 *)(in_EAX + param_5 * 8);
        local_20 = (undefined1 *)0x0;
        do {
          uVar7 = *puVar20;
          uVar8 = puVar20[1];
          uVar9 = puVar14[1];
          *puVar20 = *puVar14;
          puVar20[1] = uVar9;
          uVar9 = puVar18[1];
          *puVar14 = *puVar18;
          puVar14[1] = uVar9;
          uVar9 = puVar11[1];
          *puVar18 = *puVar11;
          puVar18[1] = uVar9;
          *puVar11 = uVar7;
          puVar11[1] = uVar8;
          local_20 = (undefined1 *)((int)local_20 + 6);
          puVar20 = puVar20 + 0xc;
          puVar14 = puVar14 + 0xc;
          puVar18 = puVar18 + 0xc;
          puVar11 = puVar11 + 0xc;
        } while (local_20 < in_EDX);
      }
    }
    else if (param_1 == 8) {
      if (in_EDX != 0) {
        puVar20 = (undefined4 *)(in_EAX + param_2 * 8);
        puVar14 = (undefined4 *)(in_EAX + param_3 * 8);
        puVar18 = (undefined4 *)(in_EAX + param_4 * 8);
        puVar11 = (undefined4 *)(in_EAX + param_5 * 8);
        local_20 = (undefined1 *)0x0;
        do {
          uVar7 = *puVar20;
          uVar8 = puVar20[1];
          uVar9 = puVar14[1];
          *puVar20 = *puVar14;
          puVar20[1] = uVar9;
          uVar9 = puVar18[1];
          *puVar14 = *puVar18;
          puVar14[1] = uVar9;
          uVar9 = puVar11[1];
          *puVar18 = *puVar11;
          puVar18[1] = uVar9;
          *puVar11 = uVar7;
          puVar11[1] = uVar8;
          local_20 = (undefined1 *)((int)local_20 + 8);
          puVar20 = puVar20 + 0x10;
          puVar14 = puVar14 + 0x10;
          puVar18 = puVar18 + 0x10;
          puVar11 = puVar11 + 0x10;
        } while (local_20 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      puVar20 = (undefined4 *)(in_EAX + param_2 * 8);
      puVar14 = (undefined4 *)(in_EAX + param_3 * 8);
      puVar18 = (undefined4 *)(in_EAX + param_4 * 8);
      puVar11 = (undefined4 *)(in_EAX + param_5 * 8);
      local_20 = (undefined1 *)0x0;
      do {
        uVar7 = *puVar20;
        uVar8 = puVar20[1];
        uVar9 = puVar14[1];
        *puVar20 = *puVar14;
        puVar20[1] = uVar9;
        uVar9 = puVar18[1];
        *puVar14 = *puVar18;
        puVar14[1] = uVar9;
        uVar9 = puVar11[1];
        *puVar18 = *puVar11;
        puVar18[1] = uVar9;
        *puVar11 = uVar7;
        puVar11[1] = uVar8;
        local_20 = (undefined1 *)((int)local_20 + 5);
        puVar20 = puVar20 + 10;
        puVar14 = puVar14 + 10;
        puVar18 = puVar18 + 10;
        puVar11 = puVar11 + 10;
      } while (local_20 < in_EDX);
    }
  }
  return 1;
}


