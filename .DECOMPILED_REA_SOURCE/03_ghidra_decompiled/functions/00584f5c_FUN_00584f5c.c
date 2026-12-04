/* FUN_00584f5c @ 00584f5c  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4
FUN_00584f5c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int in_EAX;
  uint in_ECX;
  int in_EDX;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puStack_30;
  uint uStack_2c;
  undefined1 *puStack_24;
  uint uStack_20;
  
  switch(param_1) {
  default:
    FUN_0053cca8(0,2,
                 "[reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n"
                 ,param_1);
    return 0;
  case 1:
    if (in_ECX != 0) {
      uVar4 = 0;
      do {
        *(undefined1 *)(in_EAX + uVar4) = *(undefined1 *)(in_EDX + param_2 + uVar4);
        *(undefined1 *)(in_EAX + 1 + uVar4) = *(undefined1 *)(in_EDX + param_3 + uVar4);
        *(undefined1 *)(in_EAX + 2 + uVar4) = *(undefined1 *)(in_EDX + param_4 + uVar4);
        *(undefined1 *)(in_EAX + 3 + uVar4) = *(undefined1 *)(in_EDX + param_5 + uVar4);
        *(undefined1 *)(in_EAX + 4 + uVar4) = *(undefined1 *)(in_EDX + param_6 + uVar4);
        uVar4 = uVar4 + 5;
      } while (uVar4 < in_ECX);
    }
    break;
  case 2:
    if (in_ECX != 0) {
      uVar4 = 0;
      do {
        *(undefined2 *)(in_EAX + uVar4 * 2) = *(undefined2 *)(in_EDX + (uVar4 + param_2) * 2);
        *(undefined2 *)(in_EAX + 2 + uVar4 * 2) = *(undefined2 *)(in_EDX + (param_3 + uVar4) * 2);
        *(undefined2 *)(in_EAX + 4 + uVar4 * 2) = *(undefined2 *)(in_EDX + (uVar4 + param_4) * 2);
        *(undefined2 *)(in_EAX + 6 + uVar4 * 2) = *(undefined2 *)(in_EDX + (uVar4 + param_5) * 2);
        *(undefined2 *)(in_EAX + 8 + uVar4 * 2) = *(undefined2 *)(in_EDX + (param_6 + uVar4) * 2);
        uVar4 = uVar4 + 5;
      } while (uVar4 < in_ECX);
    }
    break;
  case 3:
    if (in_ECX * 3 != 0) {
      puVar5 = (undefined1 *)(in_EDX + param_2 * 3);
      puVar3 = (undefined1 *)(in_EDX + param_3 * 3);
      puStack_30 = (undefined1 *)(in_EDX + param_4 * 3);
      puStack_24 = (undefined1 *)(in_EDX + param_5 * 3);
      puVar2 = (undefined1 *)(in_EDX + param_6 * 3);
      uStack_2c = 0;
      do {
        *(undefined1 *)(in_EAX + uStack_2c) = *puVar5;
        *(undefined1 *)(in_EAX + 1 + uStack_2c) = puVar5[1];
        *(undefined1 *)(in_EAX + 2 + uStack_2c) = puVar5[2];
        *(undefined1 *)(in_EAX + 3 + uStack_2c) = *puVar3;
        *(undefined1 *)(in_EAX + 4 + uStack_2c) = puVar3[1];
        *(undefined1 *)(in_EAX + 5 + uStack_2c) = puVar3[2];
        *(undefined1 *)(in_EAX + 6 + uStack_2c) = *puStack_30;
        *(undefined1 *)(in_EAX + 7 + uStack_2c) = puStack_30[1];
        *(undefined1 *)(in_EAX + 8 + uStack_2c) = puStack_30[2];
        *(undefined1 *)(in_EAX + 9 + uStack_2c) = *puStack_24;
        *(undefined1 *)(in_EAX + 10 + uStack_2c) = puStack_24[1];
        *(undefined1 *)(in_EAX + 0xb + uStack_2c) = puStack_24[2];
        *(undefined1 *)(in_EAX + 0xc + uStack_2c) = *puVar2;
        *(undefined1 *)(in_EAX + 0xd + uStack_2c) = puVar2[1];
        *(undefined1 *)(in_EAX + 0xe + uStack_2c) = puVar2[2];
        uStack_2c = uStack_2c + 0xf;
        puVar5 = puVar5 + 0xf;
        puVar3 = puVar3 + 0xf;
        puStack_30 = puStack_30 + 0xf;
        puStack_24 = puStack_24 + 0xf;
        puVar2 = puVar2 + 0xf;
      } while (uStack_2c < in_ECX * 3);
    }
    break;
  case 4:
    if (in_ECX != 0) {
      uVar4 = 0;
      do {
        *(undefined4 *)(in_EAX + uVar4 * 4) = *(undefined4 *)(in_EDX + (uVar4 + param_2) * 4);
        *(undefined4 *)(in_EAX + 4 + uVar4 * 4) = *(undefined4 *)(in_EDX + (param_3 + uVar4) * 4);
        *(undefined4 *)(in_EAX + 8 + uVar4 * 4) = *(undefined4 *)(in_EDX + (uVar4 + param_4) * 4);
        *(undefined4 *)(in_EAX + 0xc + uVar4 * 4) = *(undefined4 *)(in_EDX + (uVar4 + param_5) * 4);
        *(undefined4 *)(in_EAX + 0x10 + uVar4 * 4) = *(undefined4 *)(in_EDX + (uVar4 + param_6) * 4)
        ;
        uVar4 = uVar4 + 5;
      } while (uVar4 < in_ECX);
    }
    break;
  case 8:
    if (in_ECX != 0) {
      uStack_20 = 0;
      do {
        uVar1 = *(undefined4 *)(in_EDX + 4 + (uStack_20 + param_2) * 8);
        *(undefined4 *)(in_EAX + uStack_20 * 8) =
             *(undefined4 *)(in_EDX + (uStack_20 + param_2) * 8);
        *(undefined4 *)(in_EAX + 4 + uStack_20 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (param_3 + uStack_20) * 8);
        *(undefined4 *)(in_EAX + 8 + uStack_20 * 8) =
             *(undefined4 *)(in_EDX + (param_3 + uStack_20) * 8);
        *(undefined4 *)(in_EAX + 0xc + uStack_20 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (uStack_20 + param_4) * 8);
        *(undefined4 *)(in_EAX + 0x10 + uStack_20 * 8) =
             *(undefined4 *)(in_EDX + (uStack_20 + param_4) * 8);
        *(undefined4 *)(in_EAX + 0x14 + uStack_20 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (uStack_20 + param_5) * 8);
        *(undefined4 *)(in_EAX + 0x18 + uStack_20 * 8) =
             *(undefined4 *)(in_EDX + (uStack_20 + param_5) * 8);
        *(undefined4 *)(in_EAX + 0x1c + uStack_20 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (param_6 + uStack_20) * 8);
        *(undefined4 *)(in_EAX + 0x20 + uStack_20 * 8) =
             *(undefined4 *)(in_EDX + (param_6 + uStack_20) * 8);
        *(undefined4 *)(in_EAX + 0x24 + uStack_20 * 8) = uVar1;
        uStack_20 = uStack_20 + 5;
      } while (uStack_20 < in_ECX);
    }
  }
  return 1;
}


