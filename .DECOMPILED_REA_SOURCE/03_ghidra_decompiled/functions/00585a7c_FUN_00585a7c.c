/* FUN_00585a7c @ 00585a7c  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4 FUN_00585a7c(int param_1,int param_2,int param_3,int param_4)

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
  uint in_EDX;
  uint uVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *local_2c;
  uint local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  
  switch(in_ECX) {
  default:
    FUN_0053cca8(0,2,
                 "[reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n"
                );
    return 0;
  case 1:
    if (in_EDX != 0) {
      local_24 = (undefined4 *)0x0;
      do {
        uVar1 = *(undefined1 *)(in_EAX + param_1);
        *(undefined1 *)(in_EAX + param_1) = *(undefined1 *)(in_EAX + 1);
        *(undefined1 *)(in_EAX + 1) = *(undefined1 *)(in_EAX + param_2);
        *(undefined1 *)(in_EAX + param_2) = uVar1;
        uVar1 = *(undefined1 *)(in_EAX + param_3);
        *(undefined1 *)(in_EAX + param_3) = *(undefined1 *)(in_EAX + 4);
        *(undefined1 *)(in_EAX + 4) = *(undefined1 *)(in_EAX + param_4);
        *(undefined1 *)(in_EAX + param_4) = uVar1;
        local_24 = (undefined4 *)((int)local_24 + 6);
        in_EAX = in_EAX + 6;
      } while (local_24 < in_EDX);
    }
    break;
  case 2:
    if (in_EDX != 0) {
      local_20 = (undefined4 *)(in_EAX + param_1 * 2);
      puVar10 = (undefined2 *)(in_EAX + param_2 * 2);
      local_24 = (undefined4 *)(in_EAX + param_3 * 2);
      puVar8 = (undefined2 *)(in_EAX + param_4 * 2);
      uVar9 = 0;
      do {
        uVar4 = *(undefined2 *)local_20;
        *(undefined2 *)local_20 = *(undefined2 *)(in_EAX + 2 + uVar9 * 2);
        *(undefined2 *)(in_EAX + 2 + uVar9 * 2) = *puVar10;
        *puVar10 = uVar4;
        uVar4 = *(undefined2 *)local_24;
        *(undefined2 *)local_24 = *(undefined2 *)(in_EAX + 8 + uVar9 * 2);
        *(undefined2 *)(in_EAX + 8 + uVar9 * 2) = *puVar8;
        *puVar8 = uVar4;
        uVar9 = uVar9 + 6;
        local_20 = (undefined4 *)((int)local_20 + 0xc);
        puVar10 = puVar10 + 6;
        local_24 = (undefined4 *)((int)local_24 + 0xc);
        puVar8 = puVar8 + 6;
      } while (uVar9 < in_EDX);
    }
    break;
  case 3:
    if (in_EDX * 3 != 0) {
      param_1 = param_1 * 3;
      param_2 = param_2 * 3;
      param_3 = param_3 * 3;
      param_4 = param_4 * 3;
      local_28 = 0;
      do {
        uVar1 = *(undefined1 *)(in_EAX + param_1);
        uVar2 = *(undefined1 *)(in_EAX + 1 + param_1);
        uVar3 = *(undefined1 *)(in_EAX + 2 + param_1);
        *(undefined1 *)(in_EAX + param_1) = *(undefined1 *)(in_EAX + 3);
        *(undefined1 *)(in_EAX + 1 + param_1) = *(undefined1 *)(in_EAX + 4);
        *(undefined1 *)(in_EAX + 2 + param_1) = *(undefined1 *)(in_EAX + 5);
        *(undefined1 *)(in_EAX + 3) = *(undefined1 *)(in_EAX + param_2);
        *(undefined1 *)(in_EAX + 4) = *(undefined1 *)(in_EAX + 1 + param_2);
        *(undefined1 *)(in_EAX + 5) = *(undefined1 *)(in_EAX + 2 + param_2);
        *(undefined1 *)(in_EAX + param_2) = uVar1;
        *(undefined1 *)(in_EAX + 1 + param_2) = uVar2;
        *(undefined1 *)(in_EAX + 2 + param_2) = uVar3;
        uVar1 = *(undefined1 *)(in_EAX + param_3);
        uVar2 = *(undefined1 *)(in_EAX + 1 + param_3);
        uVar3 = *(undefined1 *)(in_EAX + 2 + param_3);
        *(undefined1 *)(in_EAX + param_3) = *(undefined1 *)(in_EAX + 0xc);
        *(undefined1 *)(in_EAX + 1 + param_3) = *(undefined1 *)(in_EAX + 0xd);
        *(undefined1 *)(in_EAX + 2 + param_3) = *(undefined1 *)(in_EAX + 0xe);
        *(undefined1 *)(in_EAX + 0xc) = *(undefined1 *)(in_EAX + param_4);
        *(undefined1 *)(in_EAX + 0xd) = *(undefined1 *)(in_EAX + 1 + param_4);
        *(undefined1 *)(in_EAX + 0xe) = *(undefined1 *)(in_EAX + 2 + param_4);
        *(undefined1 *)(in_EAX + param_4) = uVar1;
        *(undefined1 *)(in_EAX + 1 + param_4) = uVar2;
        *(undefined1 *)(in_EAX + 2 + param_4) = uVar3;
        local_28 = local_28 + 0x12;
        in_EAX = in_EAX + 0x12;
      } while (local_28 < in_EDX * 3);
    }
    break;
  case 4:
    if (in_EDX != 0) {
      local_2c = (undefined4 *)(in_EAX + param_1 * 4);
      puVar11 = (undefined4 *)(in_EAX + param_2 * 4);
      local_20 = (undefined4 *)(in_EAX + param_3 * 4);
      puVar12 = (undefined4 *)(in_EAX + param_4 * 4);
      uVar9 = 0;
      do {
        uVar5 = *local_2c;
        *local_2c = *(undefined4 *)(in_EAX + 4 + uVar9 * 4);
        *(undefined4 *)(in_EAX + 4 + uVar9 * 4) = *puVar11;
        *puVar11 = uVar5;
        uVar5 = *local_20;
        *local_20 = *(undefined4 *)(in_EAX + 0x10 + uVar9 * 4);
        *(undefined4 *)(in_EAX + 0x10 + uVar9 * 4) = *puVar12;
        *puVar12 = uVar5;
        uVar9 = uVar9 + 6;
        local_2c = local_2c + 6;
        puVar11 = puVar11 + 6;
        local_20 = local_20 + 6;
        puVar12 = puVar12 + 6;
      } while (uVar9 < in_EDX);
    }
    break;
  case 8:
    if (in_EDX != 0) {
      local_20 = (undefined4 *)(in_EAX + param_1 * 8);
      puVar11 = (undefined4 *)(in_EAX + param_2 * 8);
      local_24 = (undefined4 *)(in_EAX + param_3 * 8);
      local_2c = (undefined4 *)(in_EAX + param_4 * 8);
      uVar9 = 0;
      do {
        uVar5 = *local_20;
        uVar6 = local_20[1];
        uVar7 = *(undefined4 *)(in_EAX + 0xc + uVar9 * 8);
        *local_20 = *(undefined4 *)(in_EAX + 8 + uVar9 * 8);
        local_20[1] = uVar7;
        uVar7 = puVar11[1];
        *(undefined4 *)(in_EAX + 8 + uVar9 * 8) = *puVar11;
        *(undefined4 *)(in_EAX + 0xc + uVar9 * 8) = uVar7;
        *puVar11 = uVar5;
        puVar11[1] = uVar6;
        uVar5 = *local_24;
        uVar6 = local_24[1];
        uVar7 = *(undefined4 *)(in_EAX + 0x24 + uVar9 * 8);
        *local_24 = *(undefined4 *)(in_EAX + 0x20 + uVar9 * 8);
        local_24[1] = uVar7;
        uVar7 = local_2c[1];
        *(undefined4 *)(in_EAX + 0x20 + uVar9 * 8) = *local_2c;
        *(undefined4 *)(in_EAX + 0x24 + uVar9 * 8) = uVar7;
        *local_2c = uVar5;
        local_2c[1] = uVar6;
        uVar9 = uVar9 + 6;
        local_20 = local_20 + 0xc;
        puVar11 = puVar11 + 0xc;
        local_24 = local_24 + 0xc;
        local_2c = local_2c + 0xc;
      } while (uVar9 < in_EDX);
    }
  }
  return 1;
}


