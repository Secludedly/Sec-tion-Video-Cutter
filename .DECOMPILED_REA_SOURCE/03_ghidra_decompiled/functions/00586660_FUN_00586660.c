/* FUN_00586660 @ 00586660  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4 FUN_00586660(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_EAX;
  undefined4 in_ECX;
  undefined2 *puVar8;
  undefined4 *puVar9;
  uint in_EDX;
  uint uVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  
  switch(in_ECX) {
  default:
    FUN_0053cca8(0,2,
                 "[reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n"
                );
    return 0;
  case 1:
    if (in_EDX != 0) {
      iVar11 = in_EAX;
      do {
        uVar1 = *(undefined1 *)(iVar11 + 1);
        *(undefined1 *)(iVar11 + 1) = *(undefined1 *)(iVar11 + 2);
        *(undefined1 *)(iVar11 + 2) = uVar1;
        uVar1 = *(undefined1 *)(iVar11 + param_1);
        *(undefined1 *)(iVar11 + param_1) = *(undefined1 *)(iVar11 + 4);
        *(undefined1 *)(iVar11 + 4) = *(undefined1 *)(iVar11 + param_2);
        *(undefined1 *)(iVar11 + param_2) = uVar1;
        iVar11 = iVar11 + 6;
      } while ((uint)(iVar11 - in_EAX) < in_EDX);
    }
    break;
  case 2:
    if (in_EDX != 0) {
      puVar12 = (undefined2 *)(in_EAX + param_1 * 2);
      puVar8 = (undefined2 *)(in_EAX + param_2 * 2);
      uVar10 = 0;
      do {
        uVar4 = *(undefined2 *)(in_EAX + 2 + uVar10 * 2);
        *(undefined2 *)(in_EAX + 2 + uVar10 * 2) = *(undefined2 *)(in_EAX + 4 + uVar10 * 2);
        *(undefined2 *)(in_EAX + 4 + uVar10 * 2) = uVar4;
        uVar4 = *puVar12;
        *puVar12 = *(undefined2 *)(in_EAX + 8 + uVar10 * 2);
        *(undefined2 *)(in_EAX + 8 + uVar10 * 2) = *puVar8;
        *puVar8 = uVar4;
        uVar10 = uVar10 + 6;
        puVar12 = puVar12 + 6;
        puVar8 = puVar8 + 6;
      } while (uVar10 < in_EDX);
    }
    break;
  case 3:
    if (in_EDX * 3 != 0) {
      param_1 = param_1 * 3;
      param_2 = param_2 * 3;
      iVar11 = in_EAX;
      do {
        uVar1 = *(undefined1 *)(iVar11 + 3);
        uVar2 = *(undefined1 *)(iVar11 + 4);
        uVar3 = *(undefined1 *)(iVar11 + 5);
        *(undefined1 *)(iVar11 + 3) = *(undefined1 *)(iVar11 + 6);
        *(undefined1 *)(iVar11 + 4) = *(undefined1 *)(iVar11 + 7);
        *(undefined1 *)(iVar11 + 5) = *(undefined1 *)(iVar11 + 8);
        *(undefined1 *)(iVar11 + 6) = uVar1;
        *(undefined1 *)(iVar11 + 7) = uVar2;
        *(undefined1 *)(iVar11 + 8) = uVar3;
        uVar1 = *(undefined1 *)(iVar11 + param_1);
        uVar2 = *(undefined1 *)(iVar11 + 1 + param_1);
        uVar3 = *(undefined1 *)(iVar11 + 2 + param_1);
        *(undefined1 *)(iVar11 + param_1) = *(undefined1 *)(iVar11 + 0xc);
        *(undefined1 *)(iVar11 + 1 + param_1) = *(undefined1 *)(iVar11 + 0xd);
        *(undefined1 *)(iVar11 + 2 + param_1) = *(undefined1 *)(iVar11 + 0xe);
        *(undefined1 *)(iVar11 + 0xc) = *(undefined1 *)(iVar11 + param_2);
        *(undefined1 *)(iVar11 + 0xd) = *(undefined1 *)(iVar11 + 1 + param_2);
        *(undefined1 *)(iVar11 + 0xe) = *(undefined1 *)(iVar11 + 2 + param_2);
        *(undefined1 *)(iVar11 + param_2) = uVar1;
        *(undefined1 *)(iVar11 + 1 + param_2) = uVar2;
        *(undefined1 *)(iVar11 + 2 + param_2) = uVar3;
        iVar11 = iVar11 + 0x12;
      } while ((uint)(iVar11 - in_EAX) < in_EDX * 3);
    }
    break;
  case 4:
    if (in_EDX != 0) {
      puVar13 = (undefined4 *)(in_EAX + param_1 * 4);
      puVar9 = (undefined4 *)(in_EAX + param_2 * 4);
      uVar10 = 0;
      do {
        uVar5 = *(undefined4 *)(in_EAX + 4 + uVar10 * 4);
        *(undefined4 *)(in_EAX + 4 + uVar10 * 4) = *(undefined4 *)(in_EAX + 8 + uVar10 * 4);
        *(undefined4 *)(in_EAX + 8 + uVar10 * 4) = uVar5;
        uVar5 = *puVar13;
        *puVar13 = *(undefined4 *)(in_EAX + 0x10 + uVar10 * 4);
        *(undefined4 *)(in_EAX + 0x10 + uVar10 * 4) = *puVar9;
        *puVar9 = uVar5;
        uVar10 = uVar10 + 6;
        puVar13 = puVar13 + 6;
        puVar9 = puVar9 + 6;
      } while (uVar10 < in_EDX);
    }
    break;
  case 8:
    if (in_EDX != 0) {
      puVar13 = (undefined4 *)(in_EAX + param_1 * 8);
      puVar9 = (undefined4 *)(in_EAX + param_2 * 8);
      uVar10 = 0;
      do {
        uVar5 = *(undefined4 *)(in_EAX + 8 + uVar10 * 8);
        uVar6 = *(undefined4 *)(in_EAX + 0xc + uVar10 * 8);
        *(undefined4 *)(in_EAX + 8 + uVar10 * 8) = *(undefined4 *)(in_EAX + 0x10 + uVar10 * 8);
        *(undefined4 *)(in_EAX + 0xc + uVar10 * 8) = *(undefined4 *)(in_EAX + 0x14 + uVar10 * 8);
        *(undefined4 *)(in_EAX + 0x10 + uVar10 * 8) = uVar5;
        *(undefined4 *)(in_EAX + 0x14 + uVar10 * 8) = uVar6;
        uVar5 = *puVar13;
        uVar6 = puVar13[1];
        uVar7 = *(undefined4 *)(in_EAX + 0x24 + uVar10 * 8);
        *puVar13 = *(undefined4 *)(in_EAX + 0x20 + uVar10 * 8);
        puVar13[1] = uVar7;
        uVar7 = puVar9[1];
        *(undefined4 *)(in_EAX + 0x20 + uVar10 * 8) = *puVar9;
        *(undefined4 *)(in_EAX + 0x24 + uVar10 * 8) = uVar7;
        *puVar9 = uVar5;
        puVar9[1] = uVar6;
        uVar10 = uVar10 + 6;
        puVar13 = puVar13 + 0xc;
        puVar9 = puVar9 + 0xc;
      } while (uVar10 < in_EDX);
    }
  }
  return 1;
}


