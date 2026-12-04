/* FUN_0040c5c8 @ 0040c5c8  depth=2 */

/* WARNING: Removing unreachable block (ram,0x0040cb9b) */

undefined4 FUN_0040c5c8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  uint *puVar6;
  char *in_ECX;
  char *in_EDX;
  int iVar7;
  uint uVar8;
  undefined **ppuVar9;
  char *pcVar10;
  char *_Str1;
  char *pcVar11;
  char *local_40;
  int local_3c;
  uint local_34;
  undefined4 local_24;
  uint local_20 [4];
  
  puVar5 = *(ushort **)(in_EAX + 0xcc);
  if (puVar5 == (ushort *)0x0) {
    local_34 = 0;
  }
  else {
    local_34 = (uint)*puVar5;
  }
  if ((in_EDX == (char *)0x0) || (*in_EDX != '+')) {
    local_3c = 0;
    local_40 = in_EDX;
  }
  else {
    local_40 = in_EDX + 1;
    local_3c = 1;
  }
  *(undefined4 *)(in_EAX + 4) = 0;
  iVar7 = 0;
  *(undefined4 *)(in_EAX + 0x90) = 0;
  if (puVar5 == (ushort *)0x0) goto LAB_0040c9a4;
LAB_0040c630:
  local_20[0] = local_34;
  *puVar5 = (ushort)local_34;
  puVar6 = local_20;
  do {
    iVar7 = FUN_00527a14(*(undefined4 *)(in_EAX + 8),puVar6,iVar7,local_3c);
    *(int *)(in_EAX + 4) = iVar7;
    if (iVar7 == 0) {
      return 0;
    }
    if (*(undefined2 **)(in_EAX + 0xcc) != (undefined2 *)0x0) {
      **(undefined2 **)(in_EAX + 0xcc) = (short)local_20[0];
    }
    iVar7 = FUN_00527cdc(param_2,*(undefined4 *)(iVar7 + 0x380));
    if (iVar7 == 0) {
      if (local_40 == (char *)0x0) {
        iVar7 = *(int *)(in_EAX + 4);
LAB_0040c6b9:
        if (((in_ECX == (char *)0x0) ||
            (iVar3 = strcmp(*(char **)(iVar7 + 0x390),in_ECX), iVar3 == 0)) &&
           ((local_3c != 0 || (param_1 <= *(short *)(iVar7 + 0x3a6))))) {
          FUN_00527c5c(param_2,*(undefined4 *)(iVar7 + 0x380));
          local_20[0] = 0;
          ppuVar9 = &PTR_PTR_01be9cf0;
          iVar7 = *(int *)(in_EAX + 4);
          pcVar11 = *(char **)(iVar7 + 0x390);
          uVar2 = 1;
          do {
            uVar8 = uVar2;
            puVar1 = (undefined4 *)*ppuVar9;
            _Str1 = (char *)puVar1[1];
            iVar3 = strcmp(_Str1,pcVar11);
            if (iVar3 == 0) {
              uVar4 = *puVar1;
              FUN_0053cca8(0xc,4,"Opening audio decoder: [%s] %s\n",_Str1,uVar4);
              *(undefined ***)(in_EAX + 0x90) = ppuVar9;
              if (((byte)DAT_01a91364 & 4) == 0) {
                iVar7 = (*(code *)ppuVar9[1])(in_EAX);
                if (iVar7 == 0) goto LAB_0040cac3;
LAB_0040c7b5:
                iVar7 = *(int *)(in_EAX + 0x5c);
                if (0 < iVar7) {
                  *(int *)(in_EAX + 0x68) = iVar7;
                  FUN_0053cca8(0xc,6,"dec_audio: Allocating %d bytes for input buffer.\n",iVar7,
                               uVar4);
                  uVar4 = FUN_012fe54c(*(undefined4 *)(in_EAX + 0x68));
                  *(undefined4 *)(in_EAX + 0x60) = uVar4;
                  *(undefined4 *)(in_EAX + 100) = 0;
                }
                _Str1 = *(char **)(in_EAX + 0x6c);
                pcVar11 = _Str1 + 0x20000;
                *(char **)(in_EAX + 0x78) = pcVar11;
                uVar4 = 0x20000;
                FUN_0053cca8(0xc,6,"dec_audio: Allocating %d + %d = %d bytes for output buffer.\n",
                             _Str1,0x20000,pcVar11);
                iVar7 = FUN_012fe54c(*(undefined4 *)(in_EAX + 0x78));
                *(int *)(in_EAX + 0x70) = iVar7;
                if (iVar7 == 0) {
                  FUN_0053cca8(0xc,1,"Cannot allocate audio out buffer.\n",_Str1,uVar4,pcVar11);
                }
                else {
                  *(undefined4 *)(in_EAX + 0x74) = 0;
                  iVar7 = (**(code **)(*(int *)(in_EAX + 0x90) + 8))(in_EAX);
                  if (iVar7 == 0) {
                    pcVar10 = "ADecoder init failed :(\n";
                  }
                  else {
                    *(undefined4 *)(in_EAX + 0xc) = 1;
                    if ((*(int *)(in_EAX + 0x4c) != 0) && (*(int *)(in_EAX + 0x44) != 0)) {
                      iVar7 = *(int *)(in_EAX + 0x54);
                      if (iVar7 == 0) {
                        iVar7 = *(int *)(in_EAX + 0x4c) * *(int *)(in_EAX + 0x44) *
                                *(int *)(in_EAX + 0x48);
                        *(int *)(in_EAX + 0x54) = iVar7;
                      }
                      iVar3 = *(int *)(in_EAX + 0x58);
                      uVar4 = FUN_00583d2c(*(undefined4 *)(in_EAX + 0x40));
                      FUN_0053cca8(0xc,4,
                                   "AUDIO: %d Hz, %d ch, %s, %3.1f kbit/%3.2f%% (ratio: %d->%d)\n",
                                   *(undefined4 *)(in_EAX + 0x44),*(undefined4 *)(in_EAX + 0x4c),
                                   uVar4,(double)(iVar3 << 3) * 0.001,
                                   (double)(((float)iVar3 / (float)iVar7) * 100.0),iVar3,iVar7);
                      FUN_0053cca8(0x29,4,"ID_AUDIO_BITRATE=%d\nID_AUDIO_RATE=%d\nID_AUDIO_NCH=%d\n"
                                   ,*(int *)(in_EAX + 0x58) << 3,*(undefined4 *)(in_EAX + 0x44),
                                   *(undefined4 *)(in_EAX + 0x4c));
                      *(undefined4 *)(in_EAX + 0x88) = 0;
                      *(undefined4 *)(in_EAX + 0x80) = 0;
                      *(undefined4 *)(in_EAX + 0x84) = 0;
                      return 1;
                    }
                    pcVar10 = "Unknown/missing audio format -> no sound\n";
                  }
                  FUN_0053cca8(0xc,2,pcVar10,_Str1,uVar4,pcVar11);
                  if (*(int *)(in_EAX + 0x8c) != 0) {
                    FUN_0053cca8(0xc,6,"Uninit audio filters...\n");
                    FUN_00573cc4(*(undefined4 *)(in_EAX + 0x8c));
                    free(*(void **)(in_EAX + 0x8c));
                    *(undefined4 *)(in_EAX + 0x8c) = 0;
                  }
                  if (*(int *)(in_EAX + 0xc) != 0) {
                    _Str1 = *(char **)(*(int *)(in_EAX + 4) + 0x390);
                    FUN_0053cca8(0xc,6,"Uninit audio: %s\n",_Str1);
                    (**(code **)(*(int *)(in_EAX + 0x90) + 0xc))(in_EAX);
                    *(undefined4 *)(in_EAX + 0xc) = 0;
                  }
                  if (*(void **)(in_EAX + 0x80) != (void *)0x0) {
                    free(*(void **)(in_EAX + 0x80));
                  }
                  *(undefined4 *)(in_EAX + 0x80) = 0;
                  *(undefined4 *)(in_EAX + 0x88) = 0;
                  FUN_012fe524(in_EAX + 0x70);
                  FUN_012fe524(in_EAX + 0x60);
                }
              }
              else {
                local_24 = 0x1d;
                iVar7 = (*(code *)ppuVar9[4])(in_EAX,3,&local_24);
                if (iVar7 == 1) {
                  *(undefined4 *)(in_EAX + 0x40) = local_24;
                  *(undefined4 *)(in_EAX + 0x48) = 4;
                }
                iVar7 = (**(code **)(*(int *)(in_EAX + 0x90) + 4))(in_EAX);
                if (iVar7 != 0) goto LAB_0040c7b5;
LAB_0040cac3:
                FUN_0053cca8(0xc,1,"ADecoder preinit failed :(\n",_Str1,uVar4);
              }
              FUN_0053cca8(0xc,4,"ADecoder init failed :(\n",_Str1,uVar4);
              goto LAB_0040ca78;
            }
            ppuVar9 = (undefined **)(&PTR_PTR_01be8040)[uVar8];
            uVar2 = uVar8 + 1;
            local_20[0] = uVar8;
          } while (ppuVar9 != (undefined **)0x0);
          FUN_0053cca8(0xc,1,
                       "Requested audio codec family [%s] (afm=%s) not available.\nEnable it at compilation.\n"
                       ,*(undefined4 *)(iVar7 + 0x380),pcVar11);
          iVar7 = *(int *)(in_EAX + 4);
        }
      }
      else {
        iVar7 = *(int *)(in_EAX + 4);
        iVar3 = strcmp(*(char **)(iVar7 + 0x380),local_40);
        if (iVar3 == 0) goto LAB_0040c6b9;
      }
      puVar5 = *(ushort **)(in_EAX + 0xcc);
    }
    else {
LAB_0040ca78:
      iVar7 = *(int *)(in_EAX + 4);
      puVar5 = *(ushort **)(in_EAX + 0xcc);
    }
    *(undefined4 *)(in_EAX + 0x90) = 0;
    if (puVar5 != (ushort *)0x0) goto LAB_0040c630;
LAB_0040c9a4:
    puVar6 = (uint *)0x0;
  } while( true );
}


