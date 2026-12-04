/* FUN_019c5484 @ 019c5484  depth=2 */

void FUN_019c5484(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  size_t _Size;
  undefined1 *puVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)((int)param_1 + 0x11) = *(undefined1 *)((int)param_2 + 0x11);
  *(undefined1 *)((int)param_1 + 0x12) = *(undefined1 *)((int)param_2 + 0x12);
  *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)((int)param_2 + 0x13);
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)((int)param_2 + 0x15);
  *(undefined1 *)((int)param_1 + 0x16) = *(undefined1 *)((int)param_2 + 0x16);
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  param_1[0x16] = param_2[0x16];
  FUN_00662d58(param_1 + 0x17,param_2 + 0x17);
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  if (param_2[0x19] != 0) {
    _Size = param_2[0x19] << 2;
    puVar2 = malloc(_Size);
    param_1[0x18] = puVar2;
    puVar3 = (undefined1 *)param_2[0x18];
    for (; _Size != 0; _Size = _Size - 1) {
      *puVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
    }
    uVar1 = param_2[0x19];
    param_1[0x1a] = uVar1;
    param_1[0x19] = uVar1;
  }
  param_1[0x1b] = param_2[0x1b];
  uVar1 = param_2[0x1d];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = uVar1;
  uVar1 = param_2[0x1f];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = uVar1;
  uVar1 = param_2[0x21];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = uVar1;
  uVar1 = param_2[0x23];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = uVar1;
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
  *(undefined1 *)((int)param_1 + 0xb1) = *(undefined1 *)((int)param_2 + 0xb1);
  *(undefined1 *)((int)param_1 + 0xb2) = *(undefined1 *)((int)param_2 + 0xb2);
  *(undefined1 *)((int)param_1 + 0xb3) = *(undefined1 *)((int)param_2 + 0xb3);
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_2 + 0x2d);
  *(undefined1 *)((int)param_1 + 0xb5) = *(undefined1 *)((int)param_2 + 0xb5);
  *(undefined1 *)((int)param_1 + 0xb6) = *(undefined1 *)((int)param_2 + 0xb6);
  *(undefined1 *)((int)param_1 + 0xb7) = *(undefined1 *)((int)param_2 + 0xb7);
  *(undefined1 *)(param_1 + 0x2e) = *(undefined1 *)(param_2 + 0x2e);
  *(undefined1 *)((int)param_1 + 0xb9) = *(undefined1 *)((int)param_2 + 0xb9);
  *(undefined1 *)((int)param_1 + 0xba) = *(undefined1 *)((int)param_2 + 0xba);
  *(undefined1 *)((int)param_1 + 0xbb) = *(undefined1 *)((int)param_2 + 0xbb);
  *(undefined1 *)(param_1 + 0x2f) = *(undefined1 *)(param_2 + 0x2f);
  *(undefined1 *)((int)param_1 + 0xbd) = *(undefined1 *)((int)param_2 + 0xbd);
  *(undefined1 *)((int)param_1 + 0xbe) = *(undefined1 *)((int)param_2 + 0xbe);
  *(undefined1 *)((int)param_1 + 0xbf) = *(undefined1 *)((int)param_2 + 0xbf);
  *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_2 + 0x30);
  *(undefined1 *)((int)param_1 + 0xc1) = *(undefined1 *)((int)param_2 + 0xc1);
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  uVar1 = param_2[0x38];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = uVar1;
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  return;
}


