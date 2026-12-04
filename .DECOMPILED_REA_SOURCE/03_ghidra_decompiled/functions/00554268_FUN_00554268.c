/* FUN_00554268 @ 00554268  depth=2 */

undefined4
FUN_00554268(int param_1,char *param_2,uint *param_3,undefined4 *param_4,uint *param_5,int param_6,
            int param_7,undefined1 *param_8)

{
  FILE *_File;
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  char local_81c [12];
  byte local_810;
  byte local_80f;
  byte local_80e;
  byte local_80d;
  byte abStack_778 [348];
  byte local_61c;
  byte local_61b;
  undefined1 auStack_5c4 [1460];
  
  _File = fopen(param_2,"rb");
  if (_File == (FILE *)0x0) {
    if (param_6 == 0) {
      return 0xffffffff;
    }
    FUN_0053cca8(0x23,2,"VobSub: Can\'t open IFO file\n");
    return 0xffffffff;
  }
  sVar1 = fread(local_81c,0x800,1,_File);
  if (sVar1 == 1) {
    iVar2 = 0xd;
    bVar7 = true;
    pcVar4 = local_81c;
    pcVar5 = "DVDVIDEO-VTS";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (bVar7) {
      iVar2 = (int)(local_61b & 0xc) >> 2;
      *param_5 = (-(uint)((int)(local_61c & 0x30) >> 4 == 0) & 0xffffffa0) + 0x240;
      *param_4 = 0;
      if (iVar2 == 2) {
        *param_4 = 0x160;
      }
      else if (iVar2 == 3) {
        *param_4 = 0x160;
        *param_5 = *param_5 >> 1;
      }
      else if (iVar2 == 1) {
        *param_4 = 0x2c0;
      }
      else {
        *param_4 = 0x2d0;
      }
      if (((param_8 != (undefined1 *)0x0) && (-1 < param_7)) && (param_7 < 0x20)) {
        *param_8 = auStack_5c4[param_7 * 6];
        param_8[1] = auStack_5c4[param_7 * 6 + 1];
        param_8[2] = 0;
      }
      iVar2 = fseek(_File,((uint)abStack_778[0x29] << 0x10 | (uint)abStack_778[0x2b] |
                          (uint)abStack_778[0x2a] << 8) << 0xb,0);
      if ((iVar2 == 0) && (sVar1 = fread(local_81c,0x800,1,_File), sVar1 == 1)) {
        uVar6 = (uint)local_810 << 0x18 | (uint)local_80f << 0x10 | (uint)local_80d |
                (uint)local_80e << 8;
        *param_3 = (uint)abStack_778[uVar6 + 1] << 0x10 | (uint)abStack_778[uVar6 + 2] << 8 |
                   (uint)abStack_778[uVar6 + 3] | (uint)abStack_778[uVar6] << 0x18;
        param_3[1] = (uint)abStack_778[uVar6 + 5] << 0x10 | (uint)abStack_778[uVar6 + 6] << 8 |
                     (uint)abStack_778[uVar6 + 7] | (uint)abStack_778[uVar6 + 4] << 0x18;
        param_3[2] = (uint)abStack_778[uVar6 + 9] << 0x10 | (uint)abStack_778[uVar6 + 10] << 8 |
                     (uint)abStack_778[uVar6 + 0xb] | (uint)abStack_778[uVar6 + 8] << 0x18;
        param_3[3] = (uint)abStack_778[uVar6 + 0xd] << 0x10 | (uint)abStack_778[uVar6 + 0xe] << 8 |
                     (uint)abStack_778[uVar6 + 0xf] | (uint)abStack_778[uVar6 + 0xc] << 0x18;
        param_3[4] = (uint)abStack_778[uVar6 + 0x11] << 0x10 | (uint)abStack_778[uVar6 + 0x12] << 8
                     | (uint)abStack_778[uVar6 + 0x13] | (uint)abStack_778[uVar6 + 0x10] << 0x18;
        param_3[5] = (uint)abStack_778[uVar6 + 0x15] << 0x10 | (uint)abStack_778[uVar6 + 0x16] << 8
                     | (uint)abStack_778[uVar6 + 0x17] | (uint)abStack_778[uVar6 + 0x14] << 0x18;
        param_3[6] = (uint)abStack_778[uVar6 + 0x19] << 0x10 | (uint)abStack_778[uVar6 + 0x1a] << 8
                     | (uint)abStack_778[uVar6 + 0x1b] | (uint)abStack_778[uVar6 + 0x18] << 0x18;
        param_3[7] = (uint)abStack_778[uVar6 + 0x1d] << 0x10 | (uint)abStack_778[uVar6 + 0x1e] << 8
                     | (uint)abStack_778[uVar6 + 0x1f] | (uint)abStack_778[uVar6 + 0x1c] << 0x18;
        param_3[8] = (uint)abStack_778[uVar6 + 0x21] << 0x10 | (uint)abStack_778[uVar6 + 0x22] << 8
                     | (uint)abStack_778[uVar6 + 0x23] | (uint)abStack_778[uVar6 + 0x20] << 0x18;
        param_3[9] = (uint)abStack_778[uVar6 + 0x25] << 0x10 | (uint)abStack_778[uVar6 + 0x26] << 8
                     | (uint)abStack_778[uVar6 + 0x27] | (uint)abStack_778[uVar6 + 0x24] << 0x18;
        param_3[10] = (uint)abStack_778[uVar6 + 0x29] << 0x10 | (uint)abStack_778[uVar6 + 0x2a] << 8
                      | (uint)abStack_778[uVar6 + 0x2b] | (uint)abStack_778[uVar6 + 0x28] << 0x18;
        param_3[0xb] = (uint)abStack_778[uVar6 + 0x2d] << 0x10 |
                       (uint)abStack_778[uVar6 + 0x2e] << 8 | (uint)abStack_778[uVar6 + 0x2f] |
                       (uint)abStack_778[uVar6 + 0x2c] << 0x18;
        param_3[0xc] = (uint)abStack_778[uVar6 + 0x31] << 0x10 |
                       (uint)abStack_778[uVar6 + 0x32] << 8 | (uint)abStack_778[uVar6 + 0x33] |
                       (uint)abStack_778[uVar6 + 0x30] << 0x18;
        param_3[0xd] = (uint)abStack_778[uVar6 + 0x35] << 0x10 |
                       (uint)abStack_778[uVar6 + 0x36] << 8 | (uint)abStack_778[uVar6 + 0x37] |
                       (uint)abStack_778[uVar6 + 0x34] << 0x18;
        param_3[0xe] = (uint)abStack_778[uVar6 + 0x39] << 0x10 |
                       (uint)abStack_778[uVar6 + 0x3a] << 8 | (uint)abStack_778[uVar6 + 0x3b] |
                       (uint)abStack_778[uVar6 + 0x38] << 0x18;
        param_3[0xf] = (uint)abStack_778[uVar6 + 0x3d] << 0x10 |
                       (uint)abStack_778[uVar6 + 0x3e] << 8 | (uint)abStack_778[uVar6 + 0x3f] |
                       (uint)abStack_778[uVar6 + 0x3c] << 0x18;
        if (param_1 == 0) {
          uVar3 = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 1;
          uVar3 = 0;
        }
      }
      else {
        FUN_0053cca8(0x23,1,"VobSub: Can\'t read IFO PGCI\n");
        uVar3 = 0xffffffff;
      }
    }
    else {
      FUN_0053cca8(0x23,1,"VobSub: Bad magic in IFO header\n");
      uVar3 = 0xffffffff;
    }
  }
  else if (param_6 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_0053cca8(0x23,1,"VobSub: Can\'t read IFO header\n");
    uVar3 = 0xffffffff;
  }
  fclose(_File);
  return uVar3;
}


