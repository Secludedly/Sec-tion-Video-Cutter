/* FUN_00582814 @ 00582814  depth=0 */
/*   str: %f:%i */
/*   str: [volume] The maximum volume was %0.2fdB \n */

undefined4 FUN_00582814(int param_1,int param_2,byte *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  double dVar8;
  float local_20 [4];
  
  puVar7 = *(undefined4 **)(param_1 + 0x10);
  if (param_2 == 0x40000b01) {
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)param_3 = *puVar7;
      puVar7 = puVar7 + 1;
      param_3 = param_3 + 4;
    }
    return 1;
  }
  if (param_2 < 0x40000b02) {
    if (param_2 == 0x20000200) {
      if (puVar7[0x22] != 0) {
        return 1;
      }
      fVar1 = (float)puVar7[0x10];
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      fVar2 = (float)puVar7[0x11];
      if (fVar2 < fVar1) {
        fVar2 = fVar1;
      }
      fVar1 = (float)puVar7[0x12];
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      fVar2 = (float)puVar7[0x13];
      if (fVar2 < fVar1) {
        fVar2 = fVar1;
      }
      fVar1 = (float)puVar7[0x14];
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      fVar2 = (float)puVar7[0x15];
      if (fVar2 < fVar1) {
        fVar2 = fVar1;
      }
      fVar1 = (float)puVar7[0x16];
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      local_20[0] = (float)puVar7[0x17];
      if (local_20[0] < fVar1) {
        local_20[0] = fVar1;
      }
      FUN_00581b04(1,local_20,local_20,0x41200000);
      FUN_0053cca8(0x25,4,"[volume] The maximum volume was %0.2fdB \n",(double)local_20[0]);
      return 1;
    }
    if (param_2 < 0x20000201) {
      if (param_2 == 0x10000100) {
        if (param_3 == (byte *)0x0) {
          return 0xfffffffe;
        }
        iVar6 = *(int *)(param_1 + 0x14);
        iVar3 = *(int *)(param_3 + 8);
        *(int *)(iVar6 + 8) = iVar3;
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        if ((puVar7[0x22] == 0) || (*(int *)(param_3 + 0x10) == 0x1d)) {
          dVar8 = cos((double)(94.24778 / (float)iVar3));
          fVar1 = 2.0 - (float)dVar8;
          fVar4 = fVar1 * fVar1 - 1.0;
          fVar2 = SQRT(fVar4);
          if ((byte)(NAN(fVar2) | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) | 0x40) != 0x40) {
            dVar8 = sqrt((double)fVar4);
            fVar2 = (float)dVar8;
          }
          fVar1 = 1.0 - (fVar1 - fVar2);
          puVar7[0x20] = fVar1;
          FUN_0053cca8(0x25,7,"[volume] Forgetting factor = %0.5f\n",(double)fVar1);
          iVar6 = *(int *)(param_1 + 0x14);
          *(undefined4 *)(iVar6 + 0x10) = 0x1d;
          *(undefined4 *)(iVar6 + 0x14) = 4;
        }
        else {
          *(undefined4 *)(iVar6 + 0x10) = 9;
          *(undefined4 *)(iVar6 + 0x14) = 2;
        }
        uVar5 = FUN_00581c9c(param_1,param_3);
        return uVar5;
      }
      if (param_2 == 0x20000100) {
        puVar7[0x22] = (uint)((*param_3 & 4) == 0);
        return 1;
      }
    }
    else {
      if (param_2 == 0x20000300) {
        local_20[0] = 0.0;
        sscanf((char *)param_3,"%f:%i",local_20,puVar7 + 0x21);
        uVar5 = FUN_005827d8();
        return uVar5;
      }
      if (param_2 == 0x40000b00) {
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = *(undefined4 *)param_3;
          param_3 = param_3 + 4;
          puVar7 = puVar7 + 1;
        }
        return 1;
      }
    }
  }
  else {
    if (param_2 == 0x40000d00) {
      uVar5 = FUN_00581a54(8,param_3,puVar7 + 0x18,0x41a00000,0xc3480000,0x42700000);
      return uVar5;
    }
    if (param_2 < 0x40000d01) {
      if (param_2 == 0x40000c00) {
        puVar7[0x21] = *(undefined4 *)param_3;
        return 1;
      }
      if (param_2 == 0x40000c01) {
        *(undefined4 *)param_3 = puVar7[0x21];
        return 1;
      }
    }
    else {
      if (param_2 == 0x40000e01) {
        uVar5 = FUN_00581b04(8,puVar7 + 8,param_3,0x41200000);
        return uVar5;
      }
      if (param_2 == 0x40000f01) {
        uVar5 = FUN_00581b04(8,puVar7 + 0x10,param_3,0x41200000);
        return uVar5;
      }
      if (param_2 == 0x40000d01) {
        uVar5 = FUN_00581b04(8,puVar7 + 0x18,param_3,0x41a00000);
        return uVar5;
      }
    }
  }
  return 0xffffffff;
}


