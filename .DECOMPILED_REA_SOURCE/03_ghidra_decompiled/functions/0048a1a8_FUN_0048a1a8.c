/* FUN_0048a1a8 @ 0048a1a8  depth=2 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0048a1a8(char *param_1,int param_2,int param_3)

{
  char cVar1;
  longlong lVar2;
  FILE *in_EAX;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  ushort uVar14;
  FILE *pFVar6;
  FILE *pFVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  undefined1 *_Str;
  ushort uVar15;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined1 *puVar16;
  uint uVar17;
  undefined1 uVar18;
  int in_EDX;
  char *pcVar19;
  FILE *pFVar20;
  undefined4 *puVar21;
  FILE *pFVar22;
  byte bVar23;
  undefined1 uVar24;
  char **ppcVar25;
  undefined1 uVar26;
  uint uVar27;
  uint uVar28;
  byte *pbVar29;
  char *pcVar30;
  undefined1 uVar31;
  uint uVar32;
  undefined1 *puVar33;
  int iVar34;
  FILE *pFVar35;
  bool bVar36;
  undefined2 in_FPUControlWord;
  undefined8 uVar37;
  FILE aFStackY_114c [128];
  FILE FStack_120;
  char *local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  int local_c8;
  FILE *local_c0;
  char **local_bc;
  int local_b8;
  FILE *local_b4;
  char *local_b0;
  FILE *local_ac;
  undefined1 *local_a8;
  FILE *local_a4;
  uint local_a0;
  FILE *local_98;
  char *local_94;
  int local_90;
  FILE *local_8c;
  char *local_88;
  char *local_84;
  int local_80;
  FILE *local_7c;
  undefined1 *local_78;
  FILE *local_74;
  char *local_70;
  longlong local_6c;
  undefined2 local_60;
  byte local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  FILE *local_3c;
  undefined1 *local_38;
  FILE local_34;
  
  local_100 = param_1;
  local_b8 = param_2;
  FStack_120._tmpfname = (char *)in_EAX[100]._flag;
  pcVar30 = in_EAX[2]._ptr;
  pcVar19 = *(char **)(pcVar30 + 0x30);
  iVar5 = *(int *)(pcVar30 + 0x34);
  pcVar3 = *(char **)(pcVar30 + 0x28);
  local_c8 = 0;
  FStack_120._file = in_EDX + 1;
  local_98 = in_EAX;
  local_74 = (FILE *)*(char **)(pcVar30 + 0x24);
LAB_0048a218:
  local_84 = (char *)((int)local_74 + (int)pcVar19) + -(int)pcVar3;
  local_80 = (iVar5 + (uint)CARRY4((uint)local_74,(uint)pcVar19)) -
             (uint)((char *)((int)local_74 + (int)pcVar19) < pcVar3);
  if (local_b8 < local_80) {
    return local_c8;
  }
  if ((local_b8 <= local_80) && (local_100 <= local_84)) {
    return local_c8;
  }
  if (local_74 < pcVar3) {
    bVar23 = (pcVar30 + 0x60)[(int)local_74];
    pcVar19 = (char *)((int)local_74 + 1);
    *(char **)(pcVar30 + 0x24) = pcVar19;
    uVar27 = (uint)bVar23 << 8;
  }
  else {
    iVar5 = FUN_00559884();
    if (iVar5 == 0) {
      pcVar19 = *(char **)(pcVar30 + 0x24);
      pcVar3 = *(char **)(pcVar30 + 0x28);
      uVar27 = 0;
    }
    else {
      bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
      pcVar19 = (char *)(*(int *)(pcVar30 + 0x24) + 1);
      *(char **)(pcVar30 + 0x24) = pcVar19;
      uVar27 = (uint)bVar23 << 8;
      pcVar3 = *(char **)(pcVar30 + 0x28);
    }
  }
  if (pcVar19 < pcVar3) {
    uVar32 = (uint)(byte)(pcVar30 + 0x60)[(int)pcVar19];
    pcVar19 = pcVar19 + 1;
    *(char **)(pcVar30 + 0x24) = pcVar19;
  }
  else {
    iVar5 = FUN_00559884();
    if (iVar5 == 0) {
      pcVar19 = *(char **)(pcVar30 + 0x24);
      pcVar3 = *(char **)(pcVar30 + 0x28);
      uVar32 = 0xffffff00;
    }
    else {
      uVar32 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
      pcVar19 = (char *)(*(int *)(pcVar30 + 0x24) + 1);
      *(char **)(pcVar30 + 0x24) = pcVar19;
      pcVar3 = *(char **)(pcVar30 + 0x28);
    }
  }
  if (pcVar19 < pcVar3) {
    uVar28 = (uint)(byte)(pcVar30 + 0x60)[(int)pcVar19];
    pcVar19 = pcVar19 + 1;
    *(char **)(pcVar30 + 0x24) = pcVar19;
  }
  else {
    iVar5 = FUN_00559884();
    if (iVar5 == 0) {
      pcVar19 = *(char **)(pcVar30 + 0x24);
      pcVar3 = *(char **)(pcVar30 + 0x28);
      uVar28 = 0xffffff00;
    }
    else {
      uVar28 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
      pcVar19 = (char *)(*(int *)(pcVar30 + 0x24) + 1);
      *(char **)(pcVar30 + 0x24) = pcVar19;
      pcVar3 = *(char **)(pcVar30 + 0x28);
    }
  }
  if (pcVar19 < pcVar3) {
LAB_0048a2a7:
    uVar4 = (uint)(byte)(pcVar30 + 0x60)[(int)pcVar19];
    *(char **)(pcVar30 + 0x24) = pcVar19 + 1;
  }
  else {
    iVar5 = FUN_00559884();
    if (iVar5 != 0) {
      pcVar19 = *(char **)(pcVar30 + 0x24);
      goto LAB_0048a2a7;
    }
    uVar4 = 0xffffff00;
  }
  local_94 = (char *)((uVar28 | (uVar32 | uVar27) << 8) << 8 | uVar4);
  local_90 = 0;
  if (local_94 < 8) {
    return local_c8;
  }
  local_7c = (FILE *)((int)local_94 - 8);
  local_78 = (undefined1 *)((7 < local_94) - 1);
  pcVar30 = local_98[2]._ptr;
  uVar27 = *(uint *)(pcVar30 + 0x24);
  uVar32 = *(uint *)(pcVar30 + 0x28);
  if (uVar27 < uVar32) {
    bVar23 = pcVar30[uVar27 + 0x60];
    uVar27 = uVar27 + 1;
    *(uint *)(pcVar30 + 0x24) = uVar27;
    uVar28 = (uint)bVar23 << 8;
  }
  else {
    iVar5 = FUN_00559884();
    if (iVar5 == 0) {
      uVar27 = *(uint *)(pcVar30 + 0x24);
      uVar32 = *(uint *)(pcVar30 + 0x28);
      uVar28 = 0;
    }
    else {
      bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
      uVar27 = *(int *)(pcVar30 + 0x24) + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar28 = (uint)bVar23 << 8;
      uVar32 = *(uint *)(pcVar30 + 0x28);
    }
  }
  if (uVar27 < uVar32) {
    uVar4 = (uint)(byte)pcVar30[uVar27 + 0x60];
    uVar27 = uVar27 + 1;
    *(uint *)(pcVar30 + 0x24) = uVar27;
  }
  else {
    iVar5 = FUN_00559884();
    if (iVar5 == 0) {
      uVar27 = *(uint *)(pcVar30 + 0x24);
      uVar32 = *(uint *)(pcVar30 + 0x28);
      uVar4 = 0xffffff00;
    }
    else {
      uVar4 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
      uVar27 = *(int *)(pcVar30 + 0x24) + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar32 = *(uint *)(pcVar30 + 0x28);
    }
  }
  if (uVar27 < uVar32) {
    bVar23 = pcVar30[uVar27 + 0x60];
    uVar27 = uVar27 + 1;
    *(uint *)(pcVar30 + 0x24) = uVar27;
LAB_0048a337:
    uVar28 = ((uVar4 | uVar28) << 8 | (uint)bVar23) << 8;
    if (uVar32 <= uVar27) goto LAB_0048a69c;
LAB_0048a344:
    local_34._charbuf = (int)(byte)pcVar30[uVar27 + 0x60];
    *(uint *)(pcVar30 + 0x24) = uVar27 + 1;
  }
  else {
    iVar5 = FUN_00559884();
    if (iVar5 != 0) {
      bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
      uVar27 = *(int *)(pcVar30 + 0x24) + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar32 = *(uint *)(pcVar30 + 0x28);
      goto LAB_0048a337;
    }
    uVar27 = *(uint *)(pcVar30 + 0x24);
    uVar28 = 0xffff0000;
    if (uVar27 < *(uint *)(pcVar30 + 0x28)) goto LAB_0048a344;
LAB_0048a69c:
    iVar5 = FUN_00559884();
    if (iVar5 == 0) {
      local_34._charbuf = 0xffffff00;
    }
    else {
      local_34._charbuf = (int)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
      *(int *)(pcVar30 + 0x24) = *(int *)(pcVar30 + 0x24) + 1;
    }
  }
  local_34._charbuf = uVar28 | local_34._charbuf;
  local_8c = local_7c;
  FUN_0053cca8();
  iVar5 = fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
  pFVar20 = local_7c;
  if (iVar5 == 0) {
    local_ac = local_3c;
    local_a8 = local_38;
  }
  else {
    local_ac = (FILE *)0xffffffff;
    local_a8 = (undefined1 *)0xffffffff;
  }
  local_74 = (FILE *)&local_7c->_base;
  local_4c = SUB41(local_74,0);
  local_4d = (undefined1)((uint)local_74 >> 8);
  local_4e = (undefined1)((uint)local_74 >> 0x10);
  local_4f = (byte)((uint)local_74 >> 0x18);
  fwrite(&local_4f,1,4,DAT_0214abfc);
  local_4c = (undefined1)local_34._charbuf;
  local_4d = (undefined1)((uint)local_34._charbuf >> 8);
  local_4e = (undefined1)((uint)local_34._charbuf >> 0x10);
  local_4f = (byte)((uint)local_34._charbuf >> 0x18);
  fwrite(&local_4f,1,4,DAT_0214abfc);
  pFVar6 = local_98;
  uVar15 = (ushort)local_34._charbuf;
  uVar14 = (ushort)((uint)local_34._charbuf >> 0x10);
  if (param_3 == 0) {
    if (local_34._charbuf == 0x6d6f6f76) {
LAB_0048b5cc:
      iVar5 = FUN_0048a1a8();
      local_c8 = local_c8 + iVar5;
      if (iVar5 != 0) {
        puts("size changed 2");
        fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
        FUN_0198afe0();
        puVar16 = (undefined1 *)((int)&local_74->_ptr + iVar5);
        local_4c = SUB41(puVar16,0);
        local_4d = (undefined1)((uint)puVar16 >> 8);
        local_4e = (undefined1)((uint)puVar16 >> 0x10);
        local_4f = (byte)((uint)puVar16 >> 0x18);
        fwrite(&local_4f,1,4,DAT_0214abfc);
        FUN_0198afe0();
        pcVar30 = local_98[2]._ptr;
        goto LAB_0048bf85;
      }
    }
    else if ((uint)local_34._charbuf < 0x6d6f6f77) {
      if (local_34._charbuf == 0x636d7664) {
        uVar27 = FUN_00487aa0();
        local_4c = (undefined1)uVar27;
        local_4d = (undefined1)(uVar27 >> 8);
        local_4e = (undefined1)(uVar27 >> 0x10);
        local_4f = (byte)(uVar27 >> 0x18);
        fwrite(&local_4f,1,4,DAT_0214abfc);
        if (0xffffffef < uVar27) {
          FUN_0053cca8();
          pcVar30 = local_98[2]._ptr;
          goto LAB_0048bf85;
        }
        pFVar20 = (FILE *)&pFVar20[-1]._tmpfname;
        local_8c = pFVar20;
        local_ac = malloc((size_t)pFVar20);
        local_b4 = malloc(uVar27 + 0x10);
        FUN_0053cca8();
        pcVar30 = local_98[2]._ptr;
        if (0 < (int)local_8c) {
          local_74 = local_ac;
          puVar16 = *(undefined1 **)(pcVar30 + 0x24);
          local_7c = (FILE *)(pcVar30 + 0x60);
          do {
            pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
            if (pFVar6 == (FILE *)0x0) {
              FStack_120._base = (char *)pFVar20;
              iVar5 = FUN_00559884();
              if (iVar5 == 0) break;
              puVar16 = *(undefined1 **)(pcVar30 + 0x24);
              pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
              pFVar20 = (FILE *)FStack_120._base;
              if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) goto LAB_0048b474;
            }
            else if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) {
LAB_0048b474:
              FStack_120._cnt = (int)pFVar6;
              FStack_120._base = (char *)pFVar20;
              FUN_0053cca8();
              puVar16 = *(undefined1 **)(pcVar30 + 0x24);
              pFVar6 = (FILE *)FStack_120._cnt;
              pFVar20 = (FILE *)FStack_120._base;
            }
            if ((int)pFVar20 < (int)pFVar6) {
              pFVar6 = pFVar20;
            }
            pcVar19 = (char *)((int)&local_7c->_ptr + (int)puVar16);
            pFVar7 = local_74;
            for (pFVar22 = pFVar6; pFVar22 != (FILE *)0x0;
                pFVar22 = (FILE *)((int)&pFVar22[-1]._tmpfname + 3)) {
              *(char *)&pFVar7->_ptr = *pcVar19;
              pcVar19 = pcVar19 + 1;
              pFVar7 = (FILE *)((int)&pFVar7->_ptr + 1);
            }
            puVar16 = (undefined1 *)((int)&pFVar6->_ptr + *(int *)(pcVar30 + 0x24));
            *(undefined1 **)(pcVar30 + 0x24) = puVar16;
            pFVar20 = (FILE *)((int)pFVar20 - (int)pFVar6);
            if ((int)pFVar20 < 1) break;
            local_74 = pFVar7;
          } while( true );
        }
        fwrite(local_ac,1,(size_t)local_8c,DAT_0214abfc);
        free(local_ac);
        free(local_b4);
      }
      else {
        if (local_34._charbuf != 0x64636f6d) {
          if (local_34._charbuf != 0x636d6f76) goto LAB_0048a735;
          goto LAB_0048b5cc;
        }
        uVar12 = FUN_00487aa0();
        uVar15 = (ushort)((uint)uVar12 >> 0x10);
        local_34._file =
             CONCAT22((ushort)uVar12 << 8 | (ushort)uVar12 >> 8,uVar15 << 8 | uVar15 >> 8);
        local_4c = (undefined1)uVar12;
        local_4d = (undefined1)((uint)uVar12 >> 8);
        local_4e = (undefined1)((uint)uVar12 >> 0x10);
        local_4f = (byte)((uint)uVar12 >> 0x18);
        fwrite(&local_4f,1,4,DAT_0214abfc);
        FUN_0053cca8();
      }
    }
    else if (local_34._charbuf == 0x7472616b) {
      if (0xff < *(int *)(FStack_120._tmpfname + 0x20)) {
        FUN_0053cca8();
        return local_c8;
      }
      if (*(int *)(FStack_120._tmpfname + 0x20) == 0) {
        FUN_0053cca8();
      }
      piVar10 = malloc(0xa0);
      pcVar30 = FStack_120._tmpfname;
      piVar13 = piVar10;
      for (iVar5 = 0xa0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)piVar13 = 0;
        piVar13 = (int *)((int)piVar13 + 1);
      }
      FUN_0053cca8();
      iVar5 = *(int *)(pcVar30 + 0x20);
      *piVar10 = iVar5;
      *(int **)(pcVar30 + iVar5 * 4 + 0x24) = piVar10;
      iVar5 = FUN_0048a1a8();
      if (piVar10[1] - 1U < 2) {
        local_c8 = local_c8 + iVar5;
        if (iVar5 != 0) {
          puts("size changed 1");
          fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
          FUN_0198afe0();
          puVar16 = (undefined1 *)((int)&local_74->_ptr + iVar5);
          local_4c = SUB41(puVar16,0);
          local_4d = (undefined1)((uint)puVar16 >> 8);
          local_4e = (undefined1)((uint)puVar16 >> 0x10);
          local_4f = (byte)((uint)puVar16 >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          FUN_0198afe0();
        }
      }
      else {
        local_c8 = (local_c8 + -8) - (int)pFVar20;
        FUN_0198afe0();
      }
      FUN_0053cca8();
      *(int *)(FStack_120._tmpfname + 0x20) = *(int *)(FStack_120._tmpfname + 0x20) + 1;
    }
    else {
      if (local_34._charbuf != 0x75647461) {
        if (local_34._charbuf == 0x6d766864) {
          pcVar30 = local_98[2]._ptr;
          uVar27 = *(uint *)(pcVar30 + 0x24);
          if (uVar27 < *(uint *)(pcVar30 + 0x28)) {
            local_4f = pcVar30[uVar27 + 0x60];
            *(uint *)(pcVar30 + 0x24) = uVar27 + 1;
          }
          else {
            iVar5 = FUN_00559884();
            if (iVar5 == 0) {
              local_4f = 0;
              fwrite(&local_4f,1,1,DAT_0214abfc);
              local_ac = (FILE *)0xffffff00;
              goto LAB_0048ab47;
            }
            local_4f = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
            *(int *)(pcVar30 + 0x24) = *(int *)(pcVar30 + 0x24) + 1;
          }
          local_ac = (FILE *)(uint)local_4f;
          fwrite(&local_4f,1,1,DAT_0214abfc);
          if (local_ac == (FILE *)0x1) {
            pcVar30 = local_98[2]._ptr;
            puVar16 = *(undefined1 **)(pcVar30 + 0x24);
            pFVar20 = (FILE *)&DAT_00000013;
            local_7c = (FILE *)(pcVar30 + 0x60);
            local_74 = (FILE *)&local_4f;
            do {
              pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
              if (pFVar6 == (FILE *)0x0) {
                FStack_120._base = (char *)pFVar20;
                iVar5 = FUN_00559884();
                if (iVar5 == 0) goto LAB_0048e9cc;
                puVar16 = *(undefined1 **)(pcVar30 + 0x24);
                pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
                pFVar20 = (FILE *)FStack_120._base;
                if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) goto LAB_0048e990;
              }
              else if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) {
LAB_0048e990:
                FStack_120._cnt = (int)pFVar6;
                FStack_120._base = (char *)pFVar20;
                FUN_0053cca8();
                puVar16 = *(undefined1 **)(pcVar30 + 0x24);
                pFVar6 = (FILE *)FStack_120._cnt;
                pFVar20 = (FILE *)FStack_120._base;
              }
              if ((int)pFVar20 < (int)pFVar6) {
                pFVar6 = pFVar20;
              }
              pbVar29 = (byte *)((int)&local_7c->_ptr + (int)puVar16);
              pFVar7 = local_74;
              for (pFVar22 = pFVar6; pFVar22 != (FILE *)0x0;
                  pFVar22 = (FILE *)((int)&pFVar22[-1]._tmpfname + 3)) {
                *(byte *)pFVar7 = *pbVar29;
                pbVar29 = pbVar29 + 1;
                pFVar7 = (FILE *)((int)pFVar7 + 1);
              }
              puVar16 = (undefined1 *)((int)&pFVar6->_ptr + *(int *)(pcVar30 + 0x24));
              *(undefined1 **)(pcVar30 + 0x24) = puVar16;
              pFVar20 = (FILE *)((int)pFVar20 - (int)pFVar6);
              if ((int)pFVar20 < 1) goto LAB_0048e9cc;
              local_74 = pFVar7;
            } while( true );
          }
LAB_0048ab47:
          pcVar30 = local_98[2]._ptr;
          puVar16 = *(undefined1 **)(pcVar30 + 0x24);
          pFVar20 = (FILE *)&DAT_0000000b;
          local_7c = (FILE *)(pcVar30 + 0x60);
          local_74 = (FILE *)&local_4f;
          do {
            pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
            if (pFVar6 == (FILE *)0x0) {
              FStack_120._base = (char *)pFVar20;
              iVar5 = FUN_00559884();
              if (iVar5 == 0) goto LAB_0048c0d7;
              puVar16 = *(undefined1 **)(pcVar30 + 0x24);
              pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
              pFVar20 = (FILE *)FStack_120._base;
              if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) goto LAB_0048abc4;
            }
            else if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) {
LAB_0048abc4:
              FStack_120._cnt = (int)pFVar6;
              FStack_120._base = (char *)pFVar20;
              FUN_0053cca8();
              puVar16 = *(undefined1 **)(pcVar30 + 0x24);
              pFVar6 = (FILE *)FStack_120._cnt;
              pFVar20 = (FILE *)FStack_120._base;
            }
            if ((int)pFVar20 < (int)pFVar6) {
              pFVar6 = pFVar20;
            }
            pbVar29 = (byte *)((int)&local_7c->_ptr + (int)puVar16);
            pFVar7 = local_74;
            for (pFVar22 = pFVar6; pFVar22 != (FILE *)0x0;
                pFVar22 = (FILE *)((int)&pFVar22[-1]._tmpfname + 3)) {
              *(byte *)pFVar7 = *pbVar29;
              pbVar29 = pbVar29 + 1;
              pFVar7 = (FILE *)((int)pFVar7 + 1);
            }
            puVar16 = (undefined1 *)((int)&pFVar6->_ptr + *(int *)(pcVar30 + 0x24));
            *(undefined1 **)(pcVar30 + 0x24) = puVar16;
            pFVar20 = (FILE *)((int)pFVar20 - (int)pFVar6);
            if ((int)pFVar20 < 1) goto LAB_0048c0d7;
            local_74 = pFVar7;
          } while( true );
        }
LAB_0048a735:
        local_34._charbuf = CONCAT22(uVar15 << 8 | uVar15 >> 8,uVar14 << 8 | uVar14 >> 8);
        FUN_0053cca8();
LAB_0048a770:
        pcVar30 = local_98[2]._ptr;
        goto LAB_0048a77c;
      }
      local_b4 = aFStackY_114c + 0x80;
      FUN_01989430();
      local_ac = &FStack_120;
      pcVar30 = local_98[2]._ptr;
      if (0 < (int)local_8c) {
        puVar16 = *(undefined1 **)(pcVar30 + 0x24);
        local_7c = (FILE *)(pcVar30 + 0x60);
        pFVar20 = local_8c;
        local_74 = local_ac;
        do {
          pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
          if (pFVar6 == (FILE *)0x0) {
            FStack_120._base = (char *)pFVar20;
            iVar5 = FUN_00559884();
            if (iVar5 == 0) break;
            puVar16 = *(undefined1 **)(pcVar30 + 0x24);
            pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
            pFVar20 = (FILE *)FStack_120._base;
            if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) goto LAB_0048b91c;
          }
          else if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) {
LAB_0048b91c:
            FStack_120._cnt = (int)pFVar6;
            FStack_120._base = (char *)pFVar20;
            FUN_0053cca8();
            puVar16 = *(undefined1 **)(pcVar30 + 0x24);
            pFVar6 = (FILE *)FStack_120._cnt;
            pFVar20 = (FILE *)FStack_120._base;
          }
          if ((int)pFVar20 < (int)pFVar6) {
            pFVar6 = pFVar20;
          }
          pcVar19 = (char *)((int)&local_7c->_ptr + (int)puVar16);
          pFVar7 = local_74;
          for (pFVar22 = pFVar6; pFVar22 != (FILE *)0x0;
              pFVar22 = (FILE *)((int)&pFVar22[-1]._tmpfname + 3)) {
            *(char *)&pFVar7->_ptr = *pcVar19;
            pcVar19 = pcVar19 + 1;
            pFVar7 = (FILE *)((int)&pFVar7->_ptr + 1);
          }
          puVar16 = (undefined1 *)((int)&pFVar6->_ptr + *(int *)(pcVar30 + 0x24));
          *(undefined1 **)(pcVar30 + 0x24) = puVar16;
          pFVar20 = (FILE *)((int)pFVar20 - (int)pFVar6);
          if ((int)pFVar20 < 1) break;
          local_74 = pFVar7;
        } while( true );
      }
      fwrite(local_ac,1,(size_t)local_8c,DAT_0214abfc);
    }
    goto LAB_0048b5ac;
  }
  local_34._file = local_34._charbuf;
  if (local_34._charbuf == 0x6e6d6864) {
LAB_0048b7ac:
    FUN_0053cca8();
    *(undefined4 *)(param_3 + 4) = 4;
    pcVar30 = local_98[2]._ptr;
    goto LAB_0048a77c;
  }
  if ((uint)local_34._charbuf < 0x6e6d6865) {
    if (local_34._charbuf == 0x66726565) {
LAB_0048c23c:
      puts("not supported");
      goto LAB_0048b5ac;
    }
    if ((uint)local_34._charbuf < 0x66726566) {
      if (local_34._charbuf == 0x63747473) {
        local_8c = (FILE *)FUN_00487aa0();
        pFVar20 = (FILE *)FUN_00487aa0();
        FUN_0053cca8();
        pvVar9 = calloc((size_t)pFVar20,8);
        *(void **)(param_3 + 0x88) = pvVar9;
        *(FILE **)(param_3 + 0x84) = pFVar20;
        if (0 < (int)pFVar20) {
          iVar5 = 0;
          local_7c = pFVar20;
          do {
            uVar12 = FUN_00487aa0();
            uVar11 = FUN_00487aa0();
            puVar21 = (undefined4 *)(iVar5 * 8 + *(int *)(param_3 + 0x88));
            *puVar21 = uVar12;
            puVar21[1] = uVar11;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)local_7c);
          pFVar20 = local_7c;
        }
        if (*(int *)(param_3 + 4) == 1) {
          local_7c = DAT_0214abd8;
          pFVar6 = local_7c;
          local_7c._0_1_ = (byte)DAT_0214abd8;
          uVar18 = (undefined1)((uint)DAT_0214abd8 >> 8);
          local_a4 = (FILE *)CONCAT31(local_a4._1_3_,(char)((uint)DAT_0214abd8 >> 0x10));
          local_b4 = (FILE *)CONCAT31(local_b4._1_3_,(char)((uint)DAT_0214abd8 >> 0x18));
          uVar24 = (byte)local_7c;
          local_7c = pFVar6;
        }
        else {
          local_b4 = (FILE *)((uint)local_b4._1_3_ << 8);
          local_a4 = (FILE *)((uint)local_a4._1_3_ << 8);
          uVar18 = 0;
          local_7c = (FILE *)0x0;
          uVar24 = 0;
        }
        local_4c = (byte)local_8c;
        local_4d = (undefined1)((uint)local_8c >> 8);
        local_4e = (undefined1)((uint)local_8c >> 0x10);
        local_4f = (byte)((uint)local_8c >> 0x18);
        fwrite(&local_4f,1,4,DAT_0214abfc);
        local_4e = (byte)local_a4;
        local_4f = (byte)local_b4;
        local_4d = uVar18;
        local_4c = uVar24;
        fwrite(&local_4f,1,4,DAT_0214abfc);
        pFVar6 = local_7c;
        if (0 < (int)local_7c) {
          iVar5 = 0;
          local_8c = pFVar20;
          do {
            uVar12 = *(undefined4 *)(DAT_0214abd4 + iVar5 * 8);
            local_4c = (undefined1)uVar12;
            local_4d = (undefined1)((uint)uVar12 >> 8);
            local_4e = (undefined1)((uint)uVar12 >> 0x10);
            local_4f = (byte)((uint)uVar12 >> 0x18);
            fwrite(&local_4f,1,4,DAT_0214abfc);
            uVar12 = *(undefined4 *)(DAT_0214abd4 + 4 + iVar5 * 8);
            local_4c = (undefined1)uVar12;
            local_4d = (undefined1)((uint)uVar12 >> 8);
            local_4e = (undefined1)((uint)uVar12 >> 0x10);
            local_4f = (byte)((uint)uVar12 >> 0x18);
            fwrite(&local_4f,1,4,DAT_0214abfc);
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)pFVar6);
          pFVar20 = local_8c;
        }
        iVar5 = ((int)local_7c - (int)pFVar20) * 8;
        goto LAB_0048aee0;
      }
      if ((uint)local_34._charbuf < 0x63747474) {
        if (local_34._charbuf == 0x636f3634) {
          local_bc = (char **)FUN_00487aa0();
          local_c0 = (FILE *)FUN_00487aa0();
          FUN_0053cca8();
          pFVar20 = *(FILE **)(param_3 + 0x5c);
          if ((int)pFVar20 < (int)local_c0) {
            if (local_c0 < (FILE *)0xaaaaaab) {
              pvVar9 = realloc(*(void **)(param_3 + 0x60),(int)local_c0 * 0x18);
              *(void **)(param_3 + 0x60) = pvVar9;
              pFVar20 = (FILE *)0x0;
              if (pvVar9 != (void *)0x0) {
                pFVar20 = local_c0;
              }
            }
            else {
              free(*(void **)(param_3 + 0x60));
              *(undefined4 *)(param_3 + 0x60) = 0;
              pFVar20 = (FILE *)0x0;
            }
            *(FILE **)(param_3 + 0x5c) = pFVar20;
          }
          if (0 < (int)pFVar20) {
            local_8c = (FILE *)0x0;
            local_7c = (FILE *)0x0;
            do {
              local_b4 = (FILE *)((int)local_8c + *(int *)(param_3 + 0x60));
              pcVar30 = local_98[2]._ptr;
              pFVar20 = *(FILE **)(pcVar30 + 0x24);
              pFVar6 = *(FILE **)(pcVar30 + 0x28);
              if (pFVar20 < pFVar6) {
                bVar23 = *(byte *)((int)&pFVar20[3]._ptr + (int)pcVar30);
                pFVar20 = (FILE *)((int)&pFVar20->_ptr + 1);
                *(FILE **)(pcVar30 + 0x24) = pFVar20;
LAB_0048d241:
                uVar27 = 0;
                uVar32 = (uint)bVar23 << 8;
                if (pFVar6 <= pFVar20) goto LAB_0048d4cc;
LAB_0048d249:
                local_a4 = (FILE *)(uint)*(byte *)((int)&pFVar20[3]._ptr + (int)pcVar30);
                FStack_120._bufsiz = (int)&pFVar20->_ptr + 1;
                *(int *)(pcVar30 + 0x24) = FStack_120._bufsiz;
                local_a0 = 0;
              }
              else {
                iVar5 = FUN_00559884();
                if (iVar5 != 0) {
                  bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
                  pFVar20 = (FILE *)(*(int *)(pcVar30 + 0x24) + 1);
                  *(FILE **)(pcVar30 + 0x24) = pFVar20;
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                  goto LAB_0048d241;
                }
                pFVar20 = *(FILE **)(pcVar30 + 0x24);
                pFVar6 = *(FILE **)(pcVar30 + 0x28);
                uVar32 = 0xffff0000;
                uVar27 = 0xffffffff;
                if (pFVar20 < pFVar6) goto LAB_0048d249;
                uVar32 = 0xffff0000;
LAB_0048d4cc:
                iVar5 = FUN_00559884();
                if (iVar5 == 0) {
                  FStack_120._bufsiz = *(int *)(pcVar30 + 0x24);
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                  local_a4 = (FILE *)0xffffff00;
                  local_a0 = 0xffffffff;
                }
                else {
                  local_a4 = (FILE *)(uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
                  FStack_120._bufsiz = *(int *)(pcVar30 + 0x24) + 1;
                  *(int *)(pcVar30 + 0x24) = FStack_120._bufsiz;
                  local_a0 = 0;
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                }
              }
              local_fc = (uint)local_a4 | uVar32;
              local_f8 = local_a0 | uVar27;
              local_a0 = local_f8 << 8 | local_fc >> 0x18;
              local_a4 = (FILE *)(local_fc << 8);
              if ((uint)FStack_120._bufsiz < pFVar6) {
                local_d4 = (uint)*(byte *)((int)&((FILE *)(FStack_120._bufsiz + 0x60))->_ptr +
                                          (int)pcVar30);
                pFVar20 = (FILE *)((int)(char **)FStack_120._bufsiz + 1);
                *(FILE **)(pcVar30 + 0x24) = pFVar20;
                local_d0 = 0;
              }
              else {
                iVar5 = FUN_00559884();
                if (iVar5 == 0) {
                  pFVar20 = *(FILE **)(pcVar30 + 0x24);
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                  local_d4 = 0xffffff00;
                  local_d0 = 0xffffffff;
                }
                else {
                  local_d4 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
                  pFVar20 = (FILE *)(*(int *)(pcVar30 + 0x24) + 1);
                  *(FILE **)(pcVar30 + 0x24) = pFVar20;
                  local_d0 = 0;
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                }
              }
              local_d4 = (uint)local_a4 | local_d4;
              local_d0 = local_a0 | local_d0;
              local_a0 = local_d0 << 8 | local_d4 >> 0x18;
              local_a4 = (FILE *)(local_d4 << 8);
              if (pFVar20 < pFVar6) {
                local_dc = (uint)*(byte *)((int)&pFVar20[3]._ptr + (int)pcVar30);
                pFVar20 = (FILE *)((int)&pFVar20->_ptr + 1);
                *(FILE **)(pcVar30 + 0x24) = pFVar20;
                local_d8 = 0;
              }
              else {
                iVar5 = FUN_00559884();
                if (iVar5 == 0) {
                  pFVar20 = *(FILE **)(pcVar30 + 0x24);
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                  local_dc = 0xffffff00;
                  local_d8 = 0xffffffff;
                }
                else {
                  local_dc = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
                  pFVar20 = (FILE *)(*(int *)(pcVar30 + 0x24) + 1);
                  *(FILE **)(pcVar30 + 0x24) = pFVar20;
                  local_d8 = 0;
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                }
              }
              local_dc = (uint)local_a4 | local_dc;
              local_d8 = local_a0 | local_d8;
              local_a0 = local_d8 << 8 | local_dc >> 0x18;
              local_a4 = (FILE *)(local_dc << 8);
              if (pFVar20 < pFVar6) {
                local_e4 = (uint)*(byte *)((int)&pFVar20[3]._ptr + (int)pcVar30);
                pFVar20 = (FILE *)((int)&pFVar20->_ptr + 1);
                *(FILE **)(pcVar30 + 0x24) = pFVar20;
                local_e0 = 0;
              }
              else {
                iVar5 = FUN_00559884();
                if (iVar5 == 0) {
                  pFVar20 = *(FILE **)(pcVar30 + 0x24);
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                  local_e4 = 0xffffff00;
                  local_e0 = 0xffffffff;
                }
                else {
                  local_e4 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
                  pFVar20 = (FILE *)(*(int *)(pcVar30 + 0x24) + 1);
                  *(FILE **)(pcVar30 + 0x24) = pFVar20;
                  local_e0 = 0;
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                }
              }
              local_e4 = (uint)local_a4 | local_e4;
              local_e0 = local_a0 | local_e0;
              local_a0 = local_e0 << 8 | local_e4 >> 0x18;
              local_a4 = (FILE *)(local_e4 << 8);
              if (pFVar20 < pFVar6) {
                local_ec = (uint)*(byte *)((int)&pFVar20[3]._ptr + (int)pcVar30);
                pFVar20 = (FILE *)((int)&pFVar20->_ptr + 1);
                *(FILE **)(pcVar30 + 0x24) = pFVar20;
                local_e8 = 0;
              }
              else {
                iVar5 = FUN_00559884();
                if (iVar5 == 0) {
                  pFVar20 = *(FILE **)(pcVar30 + 0x24);
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                  local_ec = 0xffffff00;
                  local_e8 = 0xffffffff;
                }
                else {
                  local_ec = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
                  pFVar20 = (FILE *)(*(int *)(pcVar30 + 0x24) + 1);
                  *(FILE **)(pcVar30 + 0x24) = pFVar20;
                  local_e8 = 0;
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                }
              }
              local_ec = (uint)local_a4 | local_ec;
              local_e8 = local_a0 | local_e8;
              local_a0 = local_e8 << 8 | local_ec >> 0x18;
              local_a4 = (FILE *)(local_ec << 8);
              if (pFVar20 < pFVar6) {
                local_f4 = (uint)*(byte *)((int)&pFVar20[3]._ptr + (int)pcVar30);
                pFVar20 = (FILE *)((int)&pFVar20->_ptr + 1);
                *(FILE **)(pcVar30 + 0x24) = pFVar20;
                local_f0 = 0;
              }
              else {
                iVar5 = FUN_00559884();
                if (iVar5 == 0) {
                  pFVar20 = *(FILE **)(pcVar30 + 0x24);
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                  local_f4 = 0xffffff00;
                  local_f0 = 0xffffffff;
                }
                else {
                  local_f4 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
                  pFVar20 = (FILE *)(*(int *)(pcVar30 + 0x24) + 1);
                  *(FILE **)(pcVar30 + 0x24) = pFVar20;
                  local_f0 = 0;
                  pFVar6 = *(FILE **)(pcVar30 + 0x28);
                }
              }
              local_f4 = (uint)local_a4 | local_f4;
              local_f0 = local_a0 | local_f0;
              uVar27 = local_f0 << 8;
              uVar32 = local_f4 >> 0x18;
              uVar28 = local_f4 << 8;
              if (pFVar20 < pFVar6) {
LAB_0048d441:
                uVar17 = (uint)*(byte *)((int)&pFVar20[3]._ptr + (int)pcVar30);
                *(undefined1 **)(pcVar30 + 0x24) = (undefined1 *)((int)&pFVar20->_ptr + 1);
                uVar4 = 0;
              }
              else {
                iVar5 = FUN_00559884();
                if (iVar5 != 0) {
                  pFVar20 = *(FILE **)(pcVar30 + 0x24);
                  goto LAB_0048d441;
                }
                uVar17 = 0xffffff00;
                uVar4 = 0xffffffff;
              }
              local_b4->_file = uVar17 | uVar28;
              local_b4->_charbuf = uVar4 | uVar27 | uVar32;
              local_7c = (FILE *)((int)&local_7c->_ptr + 1);
              local_8c = (FILE *)((int)local_8c + 0x18);
            } while ((int)local_7c < *(int *)(param_3 + 0x5c));
          }
          if (*(int *)(param_3 + 4) == 2) {
            local_8c = DAT_0214abec;
            uVar24 = SUB41(DAT_0214abec,0);
            uVar18 = (undefined1)((uint)DAT_0214abec >> 8);
            uVar26 = (undefined1)((uint)DAT_0214abec >> 0x10);
            local_7c = (FILE *)CONCAT31(local_7c._1_3_,(char)((uint)DAT_0214abec >> 0x18));
          }
          else if (*(int *)(param_3 + 4) == 1) {
            local_8c = DAT_0214abc8;
            uVar24 = SUB41(DAT_0214abc8,0);
            uVar18 = (undefined1)((uint)DAT_0214abc8 >> 8);
            uVar26 = (undefined1)((uint)DAT_0214abc8 >> 0x10);
            local_7c = (FILE *)CONCAT31(local_7c._1_3_,(char)((uint)DAT_0214abc8 >> 0x18));
          }
          else {
            local_7c = (FILE *)((uint)local_7c & 0xffffff00);
            uVar26 = 0;
            uVar18 = 0;
            uVar24 = 0;
            local_8c = (FILE *)0x0;
          }
          local_4c = local_bc._0_1_;
          local_4d = (undefined1)((uint)local_bc >> 8);
          local_4e = (undefined1)((uint)local_bc >> 0x10);
          local_4f = (byte)((uint)local_bc >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4f = (byte)local_7c;
          local_4e = uVar26;
          local_4d = uVar18;
          local_4c = uVar24;
          fwrite(&local_4f,1,4,DAT_0214abfc);
          if (0 < (int)local_8c) {
            iVar5 = 0;
            iVar34 = 0;
            iVar8 = 0;
            do {
              if (DAT_0214ab98 == 0) {
                if (*(int *)(param_3 + 4) != 2) goto LAB_0048d79d;
                local_7c = *(FILE **)((int)&DAT_0214abe8->_base + iVar5);
                uVar12 = *(undefined4 *)((int)&DAT_0214abe8->_flag + iVar5);
              }
              else if (*(int *)(param_3 + 4) == 2) {
                local_7c = *(FILE **)((int)&DAT_0214abe8->_file + iVar34);
                uVar12 = *(undefined4 *)((int)&DAT_0214abe8->_charbuf + iVar34);
              }
              else {
LAB_0048d79d:
                local_7c = *(FILE **)((int)&DAT_0214abc4->_base + iVar5);
                uVar12 = *(undefined4 *)((int)&DAT_0214abc4->_flag + iVar5);
              }
              local_4c = (undefined1)uVar12;
              local_4d = (undefined1)((uint)uVar12 >> 8);
              local_4e = (undefined1)((uint)uVar12 >> 0x10);
              local_4f = (byte)((uint)uVar12 >> 0x18);
              fwrite(&local_4f,1,4,DAT_0214abfc);
              local_4c = SUB41(local_7c,0);
              local_4d = (undefined1)((uint)local_7c >> 8);
              local_4e = (undefined1)((uint)local_7c >> 0x10);
              local_4f = (byte)((uint)local_7c >> 0x18);
              fwrite(&local_4f,1,4,DAT_0214abfc);
              iVar8 = iVar8 + 1;
              iVar34 = iVar34 + 0x18;
              iVar5 = iVar5 + 0x10;
            } while (iVar8 < (int)local_8c);
          }
          iVar5 = ((int)local_8c - (int)local_c0) * 8;
          goto LAB_0048aee0;
        }
        if (local_34._charbuf == 0x636f6465) {
          pcVar30 = local_98[2]._ptr;
          goto LAB_0048bf85;
        }
      }
      else {
        if (local_34._charbuf == 0x65647473) goto LAB_0048ca83;
        if (local_34._charbuf == 0x656c7374) {
          local_b4 = (FILE *)FUN_00487aa0();
          local_a4 = (FILE *)FUN_00487aa0();
          local_60 = CONCAT11(0xc,(char)in_FPUControlWord);
          local_6c = (longlong)ROUND((float)*(int *)(pFVar6[100]._flag + 0x424) * _DAT_0214ac00);
          local_bc = (char **)local_6c;
          FUN_0053cca8();
          pvVar9 = calloc((size_t)local_a4,0x1c);
          *(void **)(param_3 + 0x90) = pvVar9;
          if (pvVar9 == (void *)0x0) {
            *(undefined4 *)(param_3 + 0x8c) = 0;
            local_8c = (FILE *)0x0;
          }
          else {
            *(FILE **)(param_3 + 0x8c) = local_a4;
            if ((int)local_a4 < 1) {
              local_8c = (FILE *)0x0;
            }
            else {
              local_7c = (FILE *)0x0;
              local_8c = (FILE *)0x0;
              iVar5 = 0;
              do {
                local_c0 = (FILE *)FUN_00487aa0();
                FStack_120._base = (char *)FUN_00487aa0();
                pFVar20 = (FILE *)FUN_00487aa0();
                puVar21 = (undefined4 *)((int)local_7c + *(int *)(param_3 + 0x90));
                *puVar21 = local_c0;
                puVar21[1] = FStack_120._base;
                puVar21[2] = pFVar20;
                if (local_8c == (FILE *)0x0) {
                  local_8c = pFVar20;
                }
                FUN_0053cca8();
                iVar5 = iVar5 + 1;
                local_7c = (FILE *)((int)local_7c + 0x1c);
              } while (iVar5 < *(int *)(param_3 + 0x8c));
            }
          }
          local_4c = (byte)local_b4;
          local_4d = (undefined1)((uint)local_b4 >> 8);
          local_4e = (undefined1)((uint)local_b4 >> 0x10);
          local_4f = (byte)((uint)local_b4 >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4c = 1;
          local_4d = 0;
          local_4e = 0;
          local_4f = 0;
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4c = local_bc._0_1_;
          local_4d = (undefined1)((uint)local_bc >> 8);
          local_4e = (undefined1)((uint)local_bc >> 0x10);
          local_4f = (byte)((uint)local_bc >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          iVar5 = fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
          if (iVar5 == 0) {
            DAT_01a93ff8 = local_3c;
            DAT_01a93ffc = local_38;
          }
          else {
            DAT_01a93ff8 = (FILE *)0xffffffff;
            DAT_01a93ffc = (undefined1 *)0xffffffff;
          }
          local_4c = 0;
          local_4d = 0;
          local_4e = 0;
          local_4f = 0;
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4c = (byte)local_8c;
          local_4d = (undefined1)((uint)local_8c >> 8);
          local_4e = (undefined1)((uint)local_8c >> 0x10);
          local_4f = (byte)((uint)local_8c >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          iVar5 = (1 - (int)local_a4) * 0xc;
          goto LAB_0048aee0;
        }
      }
LAB_0048b9a4:
      local_34._file = CONCAT22(uVar15 << 8 | uVar15 >> 8,uVar14 << 8 | uVar14 >> 8);
      FUN_0053cca8();
      goto LAB_0048b5ac;
    }
    if (local_34._charbuf == 0x6d646174) {
      FUN_0053cca8();
      goto LAB_0048c561;
    }
    if (0x6d646174 < (uint)local_34._charbuf) {
      if (local_34._charbuf == 0x6d646961) {
LAB_0048ca83:
        FUN_0053cca8();
        goto LAB_0048ca9e;
      }
      if (local_34._charbuf == 0x6d696e66) {
        FUN_0053cca8();
        goto LAB_0048ca9e;
      }
      if (local_34._charbuf == 0x6d646864) {
        pcVar30 = local_98[2]._ptr;
        uVar27 = *(uint *)(pcVar30 + 0x24);
        if (uVar27 < *(uint *)(pcVar30 + 0x28)) {
          local_4f = pcVar30[uVar27 + 0x60];
          *(uint *)(pcVar30 + 0x24) = uVar27 + 1;
        }
        else {
          iVar5 = FUN_00559884();
          if (iVar5 == 0) {
            local_4f = 0;
            fwrite(&local_4f,1,1,DAT_0214abfc);
            FUN_0053cca8();
            local_8c = (FILE *)0xffffff00;
            goto LAB_0048a529;
          }
          local_4f = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
          *(int *)(pcVar30 + 0x24) = *(int *)(pcVar30 + 0x24) + 1;
        }
        local_8c = (FILE *)(uint)local_4f;
        fwrite(&local_4f,1,1,DAT_0214abfc);
        FUN_0053cca8();
        if (local_8c == (FILE *)0x1) {
          pcVar30 = local_98[2]._ptr;
          puVar16 = *(undefined1 **)(pcVar30 + 0x24);
          pFVar20 = (FILE *)&DAT_00000013;
          local_7c = (FILE *)(pcVar30 + 0x60);
          local_74 = (FILE *)&local_4f;
          do {
            pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
            if (pFVar6 == (FILE *)0x0) {
              FStack_120._base = (char *)pFVar20;
              iVar5 = FUN_00559884();
              if (iVar5 == 0) goto LAB_0048f58c;
              puVar16 = *(undefined1 **)(pcVar30 + 0x24);
              pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
              pFVar20 = (FILE *)FStack_120._base;
              if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) goto LAB_0048f550;
            }
            else if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) {
LAB_0048f550:
              FStack_120._cnt = (int)pFVar6;
              FStack_120._base = (char *)pFVar20;
              FUN_0053cca8();
              puVar16 = *(undefined1 **)(pcVar30 + 0x24);
              pFVar6 = (FILE *)FStack_120._cnt;
              pFVar20 = (FILE *)FStack_120._base;
            }
            if ((int)pFVar20 < (int)pFVar6) {
              pFVar6 = pFVar20;
            }
            pbVar29 = (byte *)((int)&local_7c->_ptr + (int)puVar16);
            pFVar7 = local_74;
            for (pFVar22 = pFVar6; pFVar22 != (FILE *)0x0;
                pFVar22 = (FILE *)((int)&pFVar22[-1]._tmpfname + 3)) {
              *(byte *)pFVar7 = *pbVar29;
              pbVar29 = pbVar29 + 1;
              pFVar7 = (FILE *)((int)pFVar7 + 1);
            }
            puVar16 = (undefined1 *)((int)&pFVar6->_ptr + *(int *)(pcVar30 + 0x24));
            *(undefined1 **)(pcVar30 + 0x24) = puVar16;
            pFVar20 = (FILE *)((int)pFVar20 - (int)pFVar6);
            if ((int)pFVar20 < 1) goto LAB_0048f58c;
            local_74 = pFVar7;
          } while( true );
        }
LAB_0048a529:
        pcVar30 = local_98[2]._ptr;
        puVar16 = *(undefined1 **)(pcVar30 + 0x24);
        pFVar20 = (FILE *)&DAT_0000000b;
        local_7c = (FILE *)(pcVar30 + 0x60);
        local_74 = (FILE *)&local_4f;
        do {
          pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
          if (pFVar6 == (FILE *)0x0) {
            FStack_120._base = (char *)pFVar20;
            iVar5 = FUN_00559884();
            if (iVar5 == 0) goto LAB_0048e5b2;
            puVar16 = *(undefined1 **)(pcVar30 + 0x24);
            pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
            pFVar20 = (FILE *)FStack_120._base;
            if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) goto LAB_0048a5a4;
          }
          else if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) {
LAB_0048a5a4:
            FStack_120._cnt = (int)pFVar6;
            FStack_120._base = (char *)pFVar20;
            FUN_0053cca8();
            puVar16 = *(undefined1 **)(pcVar30 + 0x24);
            pFVar6 = (FILE *)FStack_120._cnt;
            pFVar20 = (FILE *)FStack_120._base;
          }
          if ((int)pFVar20 < (int)pFVar6) {
            pFVar6 = pFVar20;
          }
          pbVar29 = (byte *)((int)&local_7c->_ptr + (int)puVar16);
          pFVar7 = local_74;
          for (pFVar22 = pFVar6; pFVar22 != (FILE *)0x0;
              pFVar22 = (FILE *)((int)&pFVar22[-1]._tmpfname + 3)) {
            *(byte *)pFVar7 = *pbVar29;
            pbVar29 = pbVar29 + 1;
            pFVar7 = (FILE *)((int)pFVar7 + 1);
          }
          puVar16 = (undefined1 *)((int)&pFVar6->_ptr + *(int *)(pcVar30 + 0x24));
          *(undefined1 **)(pcVar30 + 0x24) = puVar16;
          pFVar20 = (FILE *)((int)pFVar20 - (int)pFVar6);
          if ((int)pFVar20 < 1) goto LAB_0048e5b2;
          local_74 = pFVar7;
        } while( true );
      }
      goto LAB_0048b9a4;
    }
    if (local_34._charbuf == 0x676d6864) goto LAB_0048b7ac;
    if (local_34._charbuf != 0x68646c72) goto LAB_0048b9a4;
    local_ac = (FILE *)FUN_00487aa0();
    pcVar30 = local_98[2]._ptr;
    uVar27 = *(uint *)(pcVar30 + 0x24);
    uVar32 = *(uint *)(pcVar30 + 0x28);
    if (uVar27 < uVar32) {
      uVar28 = (uint)(byte)pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar28 = 0xffffff00;
      }
      else {
        uVar28 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
      bVar23 = pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar4 = (uint)bVar23 << 8;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar4 = 0xffff0000;
      }
      else {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar4 = (uint)bVar23 << 8;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
      bVar23 = pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar17 = (uint)bVar23 << 0x10;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar17 = 0xff000000;
      }
      else {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar17 = (uint)bVar23 << 0x10;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
LAB_0048cd78:
      bVar23 = pcVar30[uVar27 + 0x60];
      *(uint *)(pcVar30 + 0x24) = uVar27 + 1;
      uVar27 = (uint)bVar23 << 0x18;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 != 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        goto LAB_0048cd78;
      }
      uVar27 = 0;
    }
    local_34._flag = uVar27 | uVar28 | uVar4 | uVar17;
    pcVar30 = local_98[2]._ptr;
    uVar27 = *(uint *)(pcVar30 + 0x24);
    uVar32 = *(uint *)(pcVar30 + 0x28);
    if (uVar27 < uVar32) {
      uVar28 = (uint)(byte)pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar28 = 0xffffff00;
      }
      else {
        uVar28 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
      bVar23 = pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar4 = (uint)bVar23 << 8;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar4 = 0xffff0000;
      }
      else {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar4 = (uint)bVar23 << 8;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
      bVar23 = pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar17 = (uint)bVar23 << 0x10;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar17 = 0xff000000;
      }
      else {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar17 = (uint)bVar23 << 0x10;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
LAB_0048cddd:
      bVar23 = pcVar30[uVar27 + 0x60];
      *(uint *)(pcVar30 + 0x24) = uVar27 + 1;
      uVar27 = (uint)bVar23 << 0x18;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 != 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        goto LAB_0048cddd;
      }
      uVar27 = 0;
    }
    local_34._base = (char *)(uVar27 | uVar28 | uVar4 | uVar17);
    pcVar30 = local_98[2]._ptr;
    uVar27 = *(uint *)(pcVar30 + 0x24);
    uVar32 = *(uint *)(pcVar30 + 0x28);
    if (uVar27 < uVar32) {
      uVar28 = (uint)(byte)pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar28 = 0xffffff00;
      }
      else {
        uVar28 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
      bVar23 = pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar4 = (uint)bVar23 << 8;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar4 = 0xffff0000;
      }
      else {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar4 = (uint)bVar23 << 8;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
      bVar23 = pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar17 = (uint)bVar23 << 0x10;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar17 = 0xff000000;
      }
      else {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar17 = (uint)bVar23 << 0x10;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
LAB_0048ce42:
      bVar23 = pcVar30[uVar27 + 0x60];
      *(uint *)(pcVar30 + 0x24) = uVar27 + 1;
      uVar27 = (uint)bVar23 << 0x18;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 != 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        goto LAB_0048ce42;
      }
      uVar27 = 0;
    }
    local_34._cnt = uVar27 | uVar28 | uVar4 | uVar17;
    local_b4 = (FILE *)FUN_00487aa0();
    local_a4 = (FILE *)FUN_00487aa0();
    ppcVar25 = &pFVar20[-1]._base;
    FStack_120._base = (char *)ppcVar25;
    local_bc = ppcVar25;
    local_8c = malloc((size_t)((int)&pFVar20[-1]._base + 1));
    pcVar30 = local_98[2]._ptr;
    if (0 < (int)ppcVar25) {
      puVar16 = *(undefined1 **)(pcVar30 + 0x24);
      local_7c = (FILE *)(pcVar30 + 0x60);
      pFVar20 = (FILE *)FStack_120._base;
      local_74 = local_8c;
      do {
        pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
        if (pFVar6 == (FILE *)0x0) {
          FStack_120._base = (char *)pFVar20;
          iVar5 = FUN_00559884();
          if (iVar5 == 0) break;
          puVar16 = *(undefined1 **)(pcVar30 + 0x24);
          pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
          pFVar20 = (FILE *)FStack_120._base;
          if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) goto LAB_0048cf14;
        }
        else if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) {
LAB_0048cf14:
          FStack_120._cnt = (int)pFVar6;
          FStack_120._base = (char *)pFVar20;
          FUN_0053cca8();
          puVar16 = *(undefined1 **)(pcVar30 + 0x24);
          pFVar6 = (FILE *)FStack_120._cnt;
          pFVar20 = (FILE *)FStack_120._base;
        }
        if ((int)pFVar20 < (int)pFVar6) {
          pFVar6 = pFVar20;
        }
        pcVar19 = (char *)((int)&local_7c->_ptr + (int)puVar16);
        pFVar7 = local_74;
        for (pFVar22 = pFVar6; pFVar22 != (FILE *)0x0;
            pFVar22 = (FILE *)((int)&pFVar22[-1]._tmpfname + 3)) {
          *(char *)&pFVar7->_ptr = *pcVar19;
          pcVar19 = pcVar19 + 1;
          pFVar7 = (FILE *)((int)&pFVar7->_ptr + 1);
        }
        puVar16 = (undefined1 *)((int)&pFVar6->_ptr + *(int *)(pcVar30 + 0x24));
        *(undefined1 **)(pcVar30 + 0x24) = puVar16;
        pFVar20 = (FILE *)((int)pFVar20 - (int)pFVar6);
        if ((int)pFVar20 < 1) break;
        local_74 = pFVar7;
      } while( true );
    }
    local_4c = local_ac._0_1_;
    local_4d = (undefined1)((uint)local_ac >> 8);
    local_4e = (undefined1)((uint)local_ac >> 0x10);
    local_4f = (byte)((uint)local_ac >> 0x18);
    fwrite(&local_4f,1,4,DAT_0214abfc);
    local_34._ptr = (char *)local_34._flag;
    fwrite(&local_34,1,4,DAT_0214abfc);
    local_34._ptr = local_34._base;
    fwrite(&local_34,1,4,DAT_0214abfc);
    local_34._ptr = (char *)local_34._cnt;
    fwrite(&local_34,1,4,DAT_0214abfc);
    local_4c = (byte)local_b4;
    local_4d = (undefined1)((uint)local_b4 >> 8);
    local_4e = (undefined1)((uint)local_b4 >> 0x10);
    local_4f = (byte)((uint)local_b4 >> 0x18);
    fwrite(&local_4f,1,4,DAT_0214abfc);
    local_4c = (byte)local_a4;
    local_4d = (undefined1)((uint)local_a4 >> 8);
    local_4e = (undefined1)((uint)local_a4 >> 0x10);
    local_4f = (byte)((uint)local_a4 >> 0x18);
    fwrite(&local_4f,1,4,DAT_0214abfc);
    pFVar20 = local_8c;
    ppcVar25 = local_bc;
    fwrite(local_8c,1,(size_t)local_bc,DAT_0214abfc);
    *(undefined1 *)((int)ppcVar25 + (int)&pFVar20->_ptr) = 0;
    FUN_0053cca8();
    free(pFVar20);
    uVar15 = (ushort)((uint)local_34._flag >> 0x10);
    iVar5 = CONCAT22((ushort)local_34._flag << 8 | (ushort)local_34._flag >> 8,
                     uVar15 << 8 | uVar15 >> 8);
    uVar15 = (ushort)local_34._base;
    uVar14 = (ushort)((uint)local_34._base >> 0x10);
    if (iVar5 == 0x64686c72) {
      *(uint *)(param_3 + 0x14) = CONCAT22(uVar15 << 8 | uVar15 >> 8,uVar14 << 8 | uVar14 >> 8);
      pcVar30 = local_98[2]._ptr;
    }
    else {
      if (iVar5 != 0x6d686c72) {
        FUN_0053cca8();
LAB_0048d17f:
        pcVar30 = local_98[2]._ptr;
        local_8c = *(FILE **)(pcVar30 + 0x30);
        local_88 = *(char **)(pcVar30 + 0x34);
        goto LAB_0048a78e;
      }
      *(uint *)(param_3 + 0x10) = CONCAT22(uVar15 << 8 | uVar15 >> 8,uVar14 << 8 | uVar14 >> 8);
      pcVar30 = local_98[2]._ptr;
    }
    goto LAB_0048bf85;
  }
  if (local_34._charbuf != 0x73747364) {
    if ((uint)local_34._charbuf < 0x73747365) {
      if (local_34._charbuf == 0x7374626c) {
        FUN_0053cca8();
LAB_0048ca9e:
        iVar5 = FUN_0048a1a8();
LAB_0048aee0:
        local_c8 = local_c8 + iVar5;
        if (iVar5 != 0) {
          puts("size changed 0");
          iVar8 = fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
          if (iVar8 == 0) {
            local_7c = local_3c;
            local_78 = local_38;
          }
          else {
            local_7c = (FILE *)0xffffffff;
            local_78 = (undefined1 *)0xffffffff;
          }
          FUN_0198afe0();
          puVar16 = (undefined1 *)((int)&local_74->_ptr + iVar5);
          local_4c = SUB41(puVar16,0);
          local_4d = (undefined1)((uint)puVar16 >> 8);
          local_4e = (undefined1)((uint)puVar16 >> 0x10);
          local_4f = (byte)((uint)puVar16 >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          FUN_0198afe0();
        }
      }
      else {
        if (0x7374626c < (uint)local_34._charbuf) {
          if (local_34._charbuf != 0x7374636f) {
            if (local_34._charbuf != 0x73747363) goto LAB_0048b9a4;
            local_b4 = (FILE *)FUN_00487aa0();
            pFVar6 = (FILE *)FUN_00487aa0();
            local_a4 = pFVar6;
            FUN_0053cca8();
            pFVar20 = calloc((size_t)pFVar6,0xc);
            *(FILE **)(param_3 + 0x68) = pFVar20;
            if (pFVar20 == (FILE *)0x0) {
              *(undefined4 *)(param_3 + 100) = 0;
              local_7c = (FILE *)0x0;
            }
            else {
              *(FILE **)(param_3 + 100) = pFVar6;
              if ((int)pFVar6 < 1) {
                local_7c = (FILE *)0x0;
              }
              else {
                iVar5 = 0;
                local_7c = (FILE *)0x0;
                iVar8 = 0;
                while( true ) {
                  FStack_120._base = (char *)pFVar20;
                  iVar34 = FUN_00487aa0();
                  *(int *)((int)(char **)FStack_120._base + iVar5) = iVar34 + -1;
                  local_8c = (FILE *)(*(int *)(param_3 + 0x68) + iVar5);
                  uVar12 = FUN_00487aa0();
                  *(undefined4 *)((int)local_8c + 4) = uVar12;
                  local_8c = (FILE *)(*(int *)(param_3 + 0x68) + iVar5);
                  pcVar30 = (char *)FUN_00487aa0();
                  local_8c->_base = pcVar30;
                  if (local_7c == (FILE *)0x0) {
                    local_7c = *(FILE **)(*(int *)(param_3 + 0x68) + 8 + iVar5);
                  }
                  iVar8 = iVar8 + 1;
                  iVar5 = iVar5 + 0xc;
                  if (*(int *)(param_3 + 100) <= iVar8) break;
                  pFVar20 = *(FILE **)(param_3 + 0x68);
                }
              }
            }
            pFVar20 = DAT_0214abe8;
            if (DAT_0214ab98 == 0) {
              iVar5 = *(int *)(param_3 + 4);
              if (iVar5 != 2) goto LAB_0048ad8c;
              bVar36 = true;
              uVar27 = 1;
            }
            else {
              iVar5 = *(int *)(param_3 + 4);
              if (iVar5 == 2) {
                local_8c = DAT_0214abec;
                piVar13 = malloc((int)DAT_0214abec * 0xc);
                *piVar13 = 0;
                pcVar30 = (char *)pFVar20->_cnt;
                piVar13[1] = (int)pcVar30;
                piVar13[2] = (int)local_7c;
                iVar5 = 0;
                if (1 < (int)local_8c) {
                  pFVar6 = (FILE *)&DAT_00000001;
                  do {
                    pcVar19 = pFVar20->_tmpfname;
                    if (pcVar19 != pcVar30) {
                      iVar5 = iVar5 + 1;
                      piVar13[iVar5 * 3] = (int)pFVar6;
                      (piVar13 + iVar5 * 3)[1] = (int)pcVar19;
                      pcVar30 = pcVar19;
                    }
                    pFVar6 = (FILE *)((int)&pFVar6->_ptr + 1);
                    pFVar20 = (FILE *)&pFVar20->_bufsiz;
                  } while (pFVar6 != local_8c);
                }
                local_8c = (FILE *)(iVar5 + 1);
                local_4c = (byte)local_b4;
                local_4d = (undefined1)((uint)local_b4 >> 8);
                local_4e = (undefined1)((uint)local_b4 >> 0x10);
                local_4f = (byte)((uint)local_b4 >> 0x18);
                fwrite(&local_4f,1,4,DAT_0214abfc);
                local_4c = (byte)local_8c;
                local_4d = (undefined1)((uint)local_8c >> 8);
                local_4e = (undefined1)((uint)local_8c >> 0x10);
                local_4f = (byte)((uint)local_8c >> 0x18);
                fwrite(&local_4f,1,4,DAT_0214abfc);
                local_c0 = (FILE *)CONCAT31(local_c0._1_3_,(byte)local_7c);
                local_bc = (char **)CONCAT31(local_bc._1_3_,(char)((uint)local_7c >> 8));
                local_b4 = (FILE *)CONCAT31(local_b4._1_3_,(char)((uint)local_7c >> 0x10));
                local_7c = (FILE *)CONCAT31(local_7c._1_3_,(char)((uint)local_7c >> 0x18));
                iVar5 = 0;
                piVar10 = piVar13;
                do {
                  iVar8 = *piVar10 + 1;
                  local_4c = (undefined1)iVar8;
                  local_4d = (undefined1)((uint)iVar8 >> 8);
                  local_4e = (undefined1)((uint)iVar8 >> 0x10);
                  local_4f = (byte)((uint)iVar8 >> 0x18);
                  fwrite(&local_4f,1,4,DAT_0214abfc);
                  iVar8 = piVar10[1];
                  local_4c = (undefined1)iVar8;
                  local_4d = (undefined1)((uint)iVar8 >> 8);
                  local_4e = (undefined1)((uint)iVar8 >> 0x10);
                  local_4f = (byte)((uint)iVar8 >> 0x18);
                  fwrite(&local_4f,1,4,DAT_0214abfc);
                  local_4c = local_c0._0_1_;
                  local_4d = local_bc._0_1_;
                  local_4e = (byte)local_b4;
                  local_4f = (byte)local_7c;
                  fwrite(&local_4f,1,4,DAT_0214abfc);
                  iVar5 = iVar5 + 1;
                  piVar10 = piVar10 + 3;
                } while (iVar5 < (int)local_8c);
                iVar5 = ((int)local_8c - (int)local_a4) * 0xc;
                free(piVar13);
                goto LAB_0048aee0;
              }
LAB_0048ad8c:
              bVar36 = iVar5 == 1;
              uVar27 = (uint)bVar36;
            }
            local_4c = (byte)local_b4;
            local_4d = (undefined1)((uint)local_b4 >> 8);
            local_4e = (undefined1)((uint)local_b4 >> 0x10);
            local_4f = (byte)((uint)local_b4 >> 0x18);
            fwrite(&local_4f,1,4,DAT_0214abfc);
            local_4d = 0;
            local_4e = 0;
            local_4f = 0;
            local_4c = bVar36;
            fwrite(&local_4f,1,4,DAT_0214abfc);
            pFVar20 = local_7c;
            if (uVar27 == 1) {
              local_4c = 1;
              local_4d = 0;
              local_4e = 0;
              local_4f = 0;
              fwrite(&local_4f,1,4,DAT_0214abfc);
              local_4c = 1;
              local_4d = 0;
              local_4e = 0;
              local_4f = 0;
              fwrite(&local_4f,1,4,DAT_0214abfc);
              local_4c = (byte)local_7c;
              local_4d = (undefined1)((uint)pFVar20 >> 8);
              local_4e = (undefined1)((uint)pFVar20 >> 0x10);
              local_4f = (byte)((uint)local_7c >> 0x18);
              fwrite(&local_4f,1,4,DAT_0214abfc);
            }
            iVar5 = (uVar27 - (int)local_a4) * 0xc;
            goto LAB_0048aee0;
          }
          local_8c = (FILE *)FUN_00487aa0();
          local_b4 = (FILE *)FUN_00487aa0();
          FUN_0053cca8();
          pFVar20 = *(FILE **)(param_3 + 0x5c);
          if ((int)pFVar20 < (int)local_b4) {
            if (local_b4 < (FILE *)0xaaaaaab) {
              pvVar9 = realloc(*(void **)(param_3 + 0x60),(int)local_b4 * 0x18);
              *(void **)(param_3 + 0x60) = pvVar9;
              pFVar20 = (FILE *)0x0;
              if (pvVar9 != (void *)0x0) {
                pFVar20 = local_b4;
              }
            }
            else {
              free(*(void **)(param_3 + 0x60));
              *(undefined4 *)(param_3 + 0x60) = 0;
              pFVar20 = (FILE *)0x0;
            }
            *(FILE **)(param_3 + 0x5c) = pFVar20;
          }
          if (0 < (int)pFVar20) {
            iVar5 = 0;
            local_7c = (FILE *)0x0;
            do {
              iVar8 = (int)local_7c + *(int *)(param_3 + 0x60);
              uVar12 = FUN_00487aa0();
              *(undefined4 *)(iVar8 + 0x10) = uVar12;
              *(undefined4 *)(iVar8 + 0x14) = 0;
              iVar5 = iVar5 + 1;
              local_7c = (FILE *)((int)local_7c + 0x18);
            } while (iVar5 < *(int *)(param_3 + 0x5c));
          }
          if (*(int *)(param_3 + 4) == 2) {
            local_7c = DAT_0214abec;
            iVar5 = DAT_0214ab94;
LAB_0048f281:
            if (iVar5 != 0) {
              FUN_0198afe0();
              local_4c = 0x34;
              local_4d = 0x36;
              local_4e = 0x6f;
              local_4f = 99;
              fwrite(&local_4f,1,4,DAT_0214abfc);
              local_4c = (byte)local_8c;
              local_4d = (undefined1)((uint)local_8c >> 8);
              local_4e = (undefined1)((uint)local_8c >> 0x10);
              local_4f = (byte)((uint)local_8c >> 0x18);
              fwrite(&local_4f,1,4,DAT_0214abfc);
              local_4c = (byte)local_7c;
              local_4d = (undefined1)((uint)local_7c >> 8);
              local_4e = (undefined1)((uint)local_7c >> 0x10);
              local_4f = (byte)((uint)local_7c >> 0x18);
              fwrite(&local_4f,1,4,DAT_0214abfc);
              if (0 < (int)local_7c) {
                iVar5 = 0;
                iVar34 = 0;
                iVar8 = 0;
                do {
                  if (DAT_0214ab98 == 0) {
                    if (*(int *)(param_3 + 4) != 2) goto LAB_0048f399;
                    local_8c = *(FILE **)((int)&DAT_0214abe8->_base + iVar5);
                    uVar12 = *(undefined4 *)((int)&DAT_0214abe8->_flag + iVar5);
                  }
                  else if (*(int *)(param_3 + 4) == 2) {
                    local_8c = *(FILE **)((int)&DAT_0214abe8->_file + iVar34);
                    uVar12 = *(undefined4 *)((int)&DAT_0214abe8->_charbuf + iVar34);
                  }
                  else {
LAB_0048f399:
                    local_8c = *(FILE **)((int)&DAT_0214abc4->_base + iVar5);
                    uVar12 = *(undefined4 *)((int)&DAT_0214abc4->_flag + iVar5);
                  }
                  local_4c = (undefined1)uVar12;
                  local_4d = (undefined1)((uint)uVar12 >> 8);
                  local_4e = (undefined1)((uint)uVar12 >> 0x10);
                  local_4f = (byte)((uint)uVar12 >> 0x18);
                  fwrite(&local_4f,1,4,DAT_0214abfc);
                  local_4c = SUB41(local_8c,0);
                  local_4d = (undefined1)((uint)local_8c >> 8);
                  local_4e = (undefined1)((uint)local_8c >> 0x10);
                  local_4f = (byte)((uint)local_8c >> 0x18);
                  fwrite(&local_4f,1,4,DAT_0214abfc);
                  iVar8 = iVar8 + 1;
                  iVar34 = iVar34 + 0x18;
                  iVar5 = iVar5 + 0x10;
                } while (iVar8 < (int)local_7c);
              }
              iVar5 = ((int)local_7c * 2 - (int)local_b4) * 4;
              goto LAB_0048aee0;
            }
            uVar26 = (undefined1)((uint)local_7c >> 8);
            uVar31 = (undefined1)((uint)local_7c >> 0x10);
            uVar18 = (undefined1)((uint)local_7c >> 0x18);
            uVar24 = (byte)local_7c;
          }
          else {
            if (*(int *)(param_3 + 4) == 1) {
              local_7c = DAT_0214abc8;
              iVar5 = DAT_0214ab8c;
              goto LAB_0048f281;
            }
            uVar18 = 0;
            uVar31 = 0;
            uVar26 = 0;
            local_7c = (FILE *)0x0;
            uVar24 = 0;
          }
          local_4c = (byte)local_8c;
          local_4d = (undefined1)((uint)local_8c >> 8);
          local_4e = (undefined1)((uint)local_8c >> 0x10);
          local_4f = (byte)((uint)local_8c >> 0x18);
          FStack_120._base = (char *)CONCAT31(FStack_120._base._1_3_,uVar18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4f = (byte)FStack_120._base;
          local_4e = uVar31;
          local_4d = uVar26;
          local_4c = uVar24;
          fwrite(&local_4f,1,4,DAT_0214abfc);
          if (0 < (int)local_7c) {
            iVar8 = 0;
            iVar34 = 0;
            iVar5 = 0;
            do {
              if (DAT_0214ab98 == 0) {
                if (*(int *)(param_3 + 4) != 2) goto LAB_0048c3c9;
                uVar12 = *(undefined4 *)((int)&DAT_0214abe8->_base + iVar8);
              }
              else if (*(int *)(param_3 + 4) == 2) {
                uVar12 = *(undefined4 *)((int)&DAT_0214abe8->_file + iVar34);
              }
              else {
LAB_0048c3c9:
                uVar12 = *(undefined4 *)((int)&DAT_0214abc4->_base + iVar8);
              }
              local_4c = (undefined1)uVar12;
              local_4d = (undefined1)((uint)uVar12 >> 8);
              local_4e = (undefined1)((uint)uVar12 >> 0x10);
              local_4f = (byte)((uint)uVar12 >> 0x18);
              fwrite(&local_4f,1,4,DAT_0214abfc);
              iVar5 = iVar5 + 1;
              iVar34 = iVar34 + 0x18;
              iVar8 = iVar8 + 0x10;
            } while (iVar5 < (int)local_7c);
          }
          iVar5 = ((int)local_7c - (int)local_b4) * 4;
          goto LAB_0048aee0;
        }
        if (local_34._charbuf == 0x73647470) {
          local_8c = (FILE *)FUN_00487aa0();
          ppcVar25 = &pFVar20[-1]._tmpfname;
          local_7c = (FILE *)ppcVar25;
          pvVar9 = calloc((size_t)ppcVar25,1);
          *(void **)(param_3 + 0x80) = pvVar9;
          *(char ***)(param_3 + 0x7c) = ppcVar25;
          if (0 < (int)ppcVar25) {
            iVar5 = 0;
            pFVar20 = local_98;
            do {
              pcVar30 = pFVar20[2]._ptr;
              uVar27 = *(uint *)(pcVar30 + 0x24);
              if (uVar27 < *(uint *)(pcVar30 + 0x28)) {
LAB_0048db34:
                cVar1 = pcVar30[uVar27 + 0x60];
                *(uint *)(pcVar30 + 0x24) = uVar27 + 1;
                *(char *)((int)pvVar9 + iVar5) = cVar1;
                if ((int)local_7c <= iVar5 + 1) break;
              }
              else {
                FStack_120._base = (char *)pFVar20;
                iVar8 = FUN_00559884();
                pFVar20 = (FILE *)FStack_120._base;
                if (iVar8 != 0) {
                  uVar27 = *(uint *)(pcVar30 + 0x24);
                  goto LAB_0048db34;
                }
                *(char *)((int)pvVar9 + iVar5) = '\0';
                if ((int)local_7c <= iVar5 + 1) break;
              }
              iVar5 = iVar5 + 1;
              pvVar9 = *(void **)(param_3 + 0x80);
            } while( true );
          }
          iVar5 = DAT_0214abe0;
          local_4d = (undefined1)((uint)local_8c >> 8);
          local_4e = (undefined1)((uint)local_8c >> 0x10);
          local_4f = (byte)((uint)local_8c >> 0x18);
          if (*(int *)(param_3 + 4) == 1) {
            local_4c = (byte)local_8c;
            fwrite(&local_4f,1,4,DAT_0214abfc);
            if (0 < iVar5) {
              iVar8 = 0;
              do {
                local_4f = *(byte *)(DAT_0214abdc + iVar8);
                fwrite(&local_4f,1,1,DAT_0214abfc);
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar5);
            }
          }
          else {
            local_4c = (byte)local_8c;
            fwrite(&local_4f,1,4,DAT_0214abfc);
            iVar5 = 0;
          }
          iVar5 = iVar5 - (int)local_7c;
          goto LAB_0048aee0;
        }
        if (local_34._charbuf != 0x736d6864) goto LAB_0048b9a4;
        FUN_0053cca8();
        *(undefined4 *)(param_3 + 4) = 2;
        if (((uint)DAT_01a93fe0 & (uint)DAT_01a93fe4) != 0xffffffff) {
          iVar5 = local_98[100]._flag;
          puts("smhd do change 1");
          fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
          FUN_0198afe0();
          if (DAT_0214ab98 == 0) {
            puVar16 = (undefined1 *)
                      ((int)DAT_0214ab90 +
                      (*(int *)((int)DAT_0214abe8 + (int)DAT_0214abec * 0x10 + -0x10) -
                      (int)DAT_0214abe8->_ptr));
          }
          else {
            iVar8 = (int)DAT_0214abec * 3 + -3;
            puVar16 = (undefined1 *)
                      ((*(int *)((int)DAT_0214abe8 + iVar8 * 8) +
                       *(int *)((int)DAT_0214abe8 + iVar8 * 8 + 4)) - (int)DAT_0214abe8->_ptr);
          }
          uVar27 = *(uint *)(iVar5 + 0x424);
          local_70 = (char *)((int)uVar27 >> 0x1f);
          local_74 = (FILE *)((int)local_70 * (int)puVar16);
          lVar2 = (ulonglong)uVar27 * ZEXT48(puVar16);
          local_7c = (FILE *)lVar2;
          local_78 = (undefined1 *)((int)&local_74->_ptr + (int)((ulonglong)lVar2 >> 0x20));
          uVar12 = FUN_01989464();
          local_4c = (undefined1)uVar12;
          local_4d = (undefined1)((uint)uVar12 >> 8);
          local_4e = (undefined1)((uint)uVar12 >> 0x10);
          local_4f = (byte)((uint)uVar12 >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          DAT_01a93fe0 = (int *)0xffffffff;
          DAT_01a93fe4 = (undefined1 *)0xffffffff;
          FUN_0198afe0();
        }
        if ((((uint)DAT_01a93fe8 & (uint)DAT_01a93fec) != 0xffffffff) &&
           ((DAT_01a93ff0 & DAT_01a93ff4) != 0xffffffff)) {
          puts("smhd do change 2");
          fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
          FUN_0198afe0();
          if (DAT_0214ab98 == 0) {
            puVar16 = (undefined1 *)
                      ((int)DAT_0214ab90 +
                      (*(int *)((int)DAT_0214abe8 + (int)DAT_0214abec * 0x10 + -0x10) -
                      (int)DAT_0214abe8->_ptr));
          }
          else {
            iVar5 = (int)DAT_0214abec * 3 + -3;
            puVar16 = (undefined1 *)
                      ((*(int *)((int)DAT_0214abe8 + iVar5 * 8) +
                       *(int *)((int)DAT_0214abe8 + iVar5 * 8 + 4)) - (int)DAT_0214abe8->_ptr);
          }
          uVar24 = (undefined1)((uint)puVar16 >> 8);
          uVar18 = (undefined1)((uint)puVar16 >> 0x10);
          bVar23 = (byte)((uint)puVar16 >> 0x18);
          if (DAT_01a93ff4 == 0 && DAT_01a93ff0 == 0) {
            local_4f = bVar23;
            local_4e = uVar18;
            local_4d = uVar24;
            local_4c = (char)puVar16;
            fwrite(&local_4f,1,4,DAT_0214abfc);
          }
          else {
            local_4c = 0;
            local_4d = 0;
            local_4e = 0;
            local_4f = 0;
            fwrite(&local_4f,1,4,DAT_0214abfc);
            local_4f = bVar23;
            local_4e = uVar18;
            local_4d = uVar24;
            local_4c = (char)puVar16;
            fwrite(&local_4f,1,4,DAT_0214abfc);
          }
          DAT_01a93fe8 = (FILE *)0xffffffff;
          DAT_01a93fec = (undefined1 *)0xffffffff;
          DAT_01a93ff0 = 0xffffffff;
          DAT_01a93ff4 = 0xffffffff;
          FUN_0198afe0();
        }
        if (((uint)DAT_01a93ff8 & (uint)DAT_01a93ffc) != 0xffffffff) {
          DAT_01a93ff8 = (FILE *)0xffffffff;
          DAT_01a93ffc = (undefined1 *)0xffffffff;
          pcVar30 = local_98[2]._ptr;
          goto LAB_0048a77c;
        }
      }
LAB_0048afb1:
      pcVar30 = local_98[2]._ptr;
      goto LAB_0048a77c;
    }
    if (local_34._charbuf == 0x73747473) {
      local_bc = (char **)FUN_00487aa0();
      local_a4 = (FILE *)FUN_00487aa0();
      FUN_0053cca8();
      pvVar9 = calloc((size_t)local_a4,8);
      *(void **)(param_3 + 0x70) = pvVar9;
      if (pvVar9 == (void *)0x0) {
        *(undefined4 *)(param_3 + 0x6c) = 0;
        local_7c = (FILE *)0x0;
      }
      else {
        *(FILE **)(param_3 + 0x6c) = local_a4;
        if ((int)local_a4 < 1) {
          local_7c = (FILE *)0x0;
        }
        else {
          local_7c = (FILE *)0x0;
          iVar5 = 0;
          do {
            iVar8 = iVar5 * 8;
            uVar12 = FUN_00487aa0();
            *(undefined4 *)((int)pvVar9 + iVar8) = uVar12;
            iVar34 = *(int *)(param_3 + 0x70);
            uVar12 = FUN_00487aa0();
            *(undefined4 *)(iVar8 + iVar34 + 4) = uVar12;
            pvVar9 = *(void **)(param_3 + 0x70);
            local_7c = (FILE *)((int)&local_7c->_ptr +
                               *(int *)((int)pvVar9 + iVar8 + 4) * *(int *)((int)pvVar9 + iVar8));
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(param_3 + 0x6c));
        }
      }
      if (local_7c != *(FILE **)(param_3 + 0x1c)) {
        FUN_0053cca8();
      }
      uVar24 = (undefined1)((uint)local_bc >> 8);
      uVar18 = (undefined1)((uint)local_bc >> 0x10);
      bVar23 = (byte)((uint)local_bc >> 0x18);
      if (DAT_0214ab98 == 0) {
        iVar5 = *(int *)(param_3 + 4);
        if (iVar5 != 2) goto LAB_0048c6b3;
        FStack_120._charbuf = (int)DAT_0214abe8;
        local_c0 = DAT_0214ab90;
        local_b4 = DAT_0214abec;
LAB_0048e71c:
        if (local_b4 != (FILE *)0x0) {
          local_8c = malloc((int)local_b4 * 4);
          pFVar20 = malloc((int)local_b4 * 8);
          puVar16 = (undefined1 *)((int)&local_b4[-1]._tmpfname + 3);
          if (0 < (int)puVar16) {
            if ((int)local_b4 < 4) {
              iVar5 = 0;
            }
            else {
              pcVar30 = *(char **)FStack_120._charbuf;
              iVar5 = 0;
              pFVar6 = (FILE *)FStack_120._charbuf;
              do {
                pcVar19 = (char *)pFVar6->_file;
                if (pcVar30 + 1 < pcVar19) {
                  (&local_8c->_ptr)[iVar5] = pcVar19 + -(int)pcVar30;
                  pcVar30 = pFVar6[1]._ptr;
                  if (pcVar30 <= pcVar19 + 1) goto LAB_0048e7f2;
LAB_0048e7bd:
                  (&local_8c->_cnt)[iVar5] = (int)pcVar30 - (int)pcVar19;
                }
                else {
                  (&local_8c->_ptr)[iVar5] = (char *)local_c0;
                  pcVar30 = pFVar6[1]._ptr;
                  if (pcVar19 + 1 < pcVar30) goto LAB_0048e7bd;
LAB_0048e7f2:
                  (&local_8c->_cnt)[iVar5] = (int)local_c0;
                }
                iVar5 = iVar5 + 2;
                pFVar6 = pFVar6 + 1;
                FStack_120._flag = (int)pFVar20;
              } while (iVar5 != ((uint)&local_b4[-1]._tmpfname & 0xfffffffe) + 2);
            }
            piVar13 = (int *)(FStack_120._charbuf + 0x10) + iVar5 * 4;
            do {
              iVar8 = iVar5 + 1;
              if (((FILE *)(piVar13 + -4))->_ptr + 1 < (char *)*piVar13) {
                (&local_8c->_ptr)[iVar5] = (char *)*piVar13 + -(int)((FILE *)(piVar13 + -4))->_ptr;
              }
              else {
                (&local_8c->_ptr)[iVar5] = (char *)local_c0;
              }
              piVar13 = piVar13 + 4;
              iVar5 = iVar8;
              FStack_120._bufsiz = (int)pFVar20;
            } while (iVar8 < (int)puVar16);
          }
          (&local_8c->_flag)[(int)&local_b4[-1]._tmpfname] = (int)local_c0;
          pcVar30 = local_8c->_ptr;
          if ((int)local_b4 < 2) {
            pFVar6 = (FILE *)&DAT_00000001;
            local_7c = (FILE *)0x0;
          }
          else {
            local_7c = (FILE *)0x0;
            pFVar6 = (FILE *)&DAT_00000001;
            FStack_120._bufsiz = (int)&DAT_00000001;
            pcVar19 = pcVar30;
            while( true ) {
              pcVar30 = (&local_8c->_ptr)[(int)pFVar6];
              if (pcVar30 == pcVar19) {
                FStack_120._bufsiz = (int)(char **)FStack_120._bufsiz + 1;
              }
              else {
                (&pFVar20->_ptr + (int)local_7c * 2)[1] = pcVar19;
                (&pFVar20->_ptr)[(int)local_7c * 2] = (char *)FStack_120._bufsiz;
                local_7c = (FILE *)((int)&local_7c->_ptr + 1);
                FStack_120._bufsiz = (int)&DAT_00000001;
              }
              pFVar6 = (FILE *)((int)&pFVar6->_ptr + 1);
              if (pFVar6 == local_b4) break;
              pcVar19 = pcVar30;
            }
            pFVar6 = (FILE *)FStack_120._bufsiz;
            local_c0 = pFVar20;
          }
          (&pFVar20->_ptr + (int)local_7c * 2)[1] = pcVar30;
          (&pFVar20->_ptr)[(int)local_7c * 2] = (char *)pFVar6;
          puVar16 = (undefined1 *)((int)&local_7c->_ptr + 1);
          local_4c = local_bc._0_1_;
          local_4d = (undefined1)((uint)local_bc >> 8);
          local_4e = (undefined1)((uint)local_bc >> 0x10);
          local_4f = (byte)((uint)local_bc >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4c = SUB41(puVar16,0);
          local_4d = (undefined1)((uint)puVar16 >> 8);
          local_4e = (undefined1)((uint)puVar16 >> 0x10);
          local_4f = (byte)((uint)puVar16 >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          iVar5 = 0;
          do {
            pcVar30 = (&pFVar20->_ptr)[iVar5 * 2];
            local_4c = SUB41(pcVar30,0);
            local_4d = (undefined1)((uint)pcVar30 >> 8);
            local_4e = (undefined1)((uint)pcVar30 >> 0x10);
            local_4f = (byte)((uint)pcVar30 >> 0x18);
            fwrite(&local_4f,1,4,DAT_0214abfc);
            iVar8 = (&pFVar20->_cnt)[iVar5 * 2];
            local_4c = (undefined1)iVar8;
            local_4d = (undefined1)((uint)iVar8 >> 8);
            local_4e = (undefined1)((uint)iVar8 >> 0x10);
            local_4f = (byte)((uint)iVar8 >> 0x18);
            fwrite(&local_4f,1,4,DAT_0214abfc);
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)puVar16);
          iVar5 = ((int)puVar16 - (int)local_a4) * 8;
          free(local_8c);
          free(pFVar20);
          goto LAB_0048aee0;
        }
      }
      else {
        iVar5 = *(int *)(param_3 + 4);
        if (iVar5 == 2) {
          iVar5 = 0;
          if (0 < (int)DAT_0214abec) {
            pFVar6 = (FILE *)0x0;
            pFVar20 = DAT_0214abe8;
            do {
              iVar5 = iVar5 + pFVar20->_cnt;
              pFVar6 = (FILE *)((int)&pFVar6->_ptr + 1);
              pFVar20 = (FILE *)&pFVar20->_bufsiz;
            } while (pFVar6 != DAT_0214abec);
          }
          local_4c = local_bc._0_1_;
          local_4f = bVar23;
          local_4e = uVar18;
          local_4d = uVar24;
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4c = 1;
          local_4d = 0;
          local_4e = 0;
          local_4f = 0;
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4c = (undefined1)iVar5;
          local_4d = (undefined1)((uint)iVar5 >> 8);
          local_4e = (undefined1)((uint)iVar5 >> 0x10);
          local_4f = (byte)((uint)iVar5 >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4c = (undefined1)DAT_0214ab98;
          local_4d = (undefined1)((uint)DAT_0214ab98 >> 8);
          local_4e = (undefined1)((uint)DAT_0214ab98 >> 0x10);
          local_4f = (byte)((uint)DAT_0214ab98 >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          iVar5 = (1 - (int)local_a4) * 8;
          goto LAB_0048aee0;
        }
LAB_0048c6b3:
        if (iVar5 == 1) {
          FStack_120._charbuf = (int)DAT_0214abc4;
          local_c0 = DAT_0214ab88;
          local_b4 = DAT_0214abc8;
          goto LAB_0048e71c;
        }
      }
      local_4c = local_bc._0_1_;
      local_4f = bVar23;
      local_4e = uVar18;
      local_4d = uVar24;
      fwrite(&local_4f,1,4,DAT_0214abfc);
      local_4c = 0;
      local_4d = 0;
      local_4e = 0;
      local_4f = 0;
      fwrite(&local_4f,1,4,DAT_0214abfc);
      iVar5 = (int)local_a4 * -8;
      goto LAB_0048aee0;
    }
    if ((uint)local_34._charbuf < 0x73747474) {
      if (local_34._charbuf == 0x73747373) {
        pFVar20 = (FILE *)FUN_00487aa0();
        pFVar6 = (FILE *)FUN_00487aa0();
        local_7c = pFVar6;
        FUN_0053cca8();
        pvVar9 = calloc((size_t)pFVar6,4);
        *(void **)(param_3 + 0x78) = pvVar9;
        if (pvVar9 == (void *)0x0) {
          *(undefined4 *)(param_3 + 0x74) = 0;
        }
        else {
          *(FILE **)(param_3 + 0x74) = local_7c;
          if (0 < (int)local_7c) {
            iVar5 = 0;
            local_8c = pFVar20;
            while( true ) {
              iVar8 = FUN_00487aa0();
              *(int *)((int)pvVar9 + iVar5 * 4) = iVar8 + -1;
              iVar5 = iVar5 + 1;
              if (*(int *)(param_3 + 0x74) <= iVar5) break;
              pvVar9 = *(void **)(param_3 + 0x78);
            }
            pFVar20 = local_8c;
          }
        }
        if (*(int *)(param_3 + 4) == 1) {
          local_a4 = (FILE *)CONCAT31(local_a4._1_3_,(char)((uint)DAT_0214abd0 >> 8));
          local_b4 = (FILE *)CONCAT31(local_b4._1_3_,(char)((uint)DAT_0214abd0 >> 0x10));
          local_8c = (FILE *)CONCAT31(local_8c._1_3_,(char)((uint)DAT_0214abd0 >> 0x18));
          iVar5 = DAT_0214abd0;
        }
        else {
          local_8c = (FILE *)((uint)local_8c._1_3_ << 8);
          local_b4 = (FILE *)((uint)local_b4._1_3_ << 8);
          local_a4 = (FILE *)((uint)local_a4._1_3_ << 8);
          iVar5 = 0;
        }
        local_4c = SUB41(pFVar20,0);
        local_4d = (undefined1)((uint)pFVar20 >> 8);
        local_4e = (undefined1)((uint)pFVar20 >> 0x10);
        local_4f = (byte)((uint)pFVar20 >> 0x18);
        fwrite(&local_4f,1,4,DAT_0214abfc);
        local_4c = (undefined1)iVar5;
        local_4d = (byte)local_a4;
        local_4e = (byte)local_b4;
        local_4f = (byte)local_8c;
        fwrite(&local_4f,1,4,DAT_0214abfc);
        if (0 < iVar5) {
          iVar8 = 0;
          do {
            iVar34 = *(int *)(DAT_0214abcc + iVar8 * 4) + 1;
            local_4c = (undefined1)iVar34;
            local_4d = (undefined1)((uint)iVar34 >> 8);
            local_4e = (undefined1)((uint)iVar34 >> 0x10);
            local_4f = (byte)((uint)iVar34 >> 0x18);
            fwrite(&local_4f,1,4,DAT_0214abfc);
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar5);
        }
        iVar5 = (iVar5 - (int)local_7c) * 4;
        goto LAB_0048aee0;
      }
      if (local_34._charbuf != 0x7374737a) goto LAB_0048b9a4;
      local_7c = (FILE *)FUN_00487aa0();
      pFVar20 = (FILE *)FUN_00487aa0();
      pFVar6 = (FILE *)FUN_00487aa0();
      local_8c = pFVar6;
      FUN_0053cca8();
      *(FILE **)(param_3 + 0x20) = pFVar20;
      if (pFVar20 == (FILE *)0x0) {
        if (pFVar6 < (FILE *)0x10000000) {
          pvVar9 = realloc(*(void **)(param_3 + 0x58),(int)local_8c << 4);
        }
        else {
          free(*(void **)(param_3 + 0x58));
          pvVar9 = (void *)0x0;
        }
        *(void **)(param_3 + 0x58) = pvVar9;
        *(FILE **)(param_3 + 0x54) = local_8c;
        if (0 < (int)local_8c) {
          iVar8 = 0;
          iVar5 = 0;
          local_b4 = pFVar20;
          while( true ) {
            uVar12 = FUN_00487aa0();
            *(undefined4 *)((int)pvVar9 + iVar8 + 4) = uVar12;
            iVar5 = iVar5 + 1;
            iVar8 = iVar8 + 0x10;
            if (*(int *)(param_3 + 0x54) <= iVar5) break;
            pvVar9 = *(void **)(param_3 + 0x58);
          }
          pFVar20 = local_b4;
        }
      }
      uVar24 = (undefined1)((uint)pFVar20 >> 8);
      uVar18 = (undefined1)((uint)pFVar20 >> 0x10);
      bVar23 = (byte)((uint)pFVar20 >> 0x18);
      local_4d = (undefined1)((uint)local_7c >> 8);
      local_4e = (undefined1)((uint)local_7c >> 0x10);
      local_4f = (byte)((uint)local_7c >> 0x18);
      if (DAT_0214ab98 == 0) {
        iVar5 = *(int *)(param_3 + 4);
        if (iVar5 != 2) goto LAB_0048bad1;
        local_c0 = DAT_0214abe8;
        local_bc = (char **)CONCAT31(local_bc._1_3_,(char)((uint)DAT_0214abec >> 8));
        local_b4 = (FILE *)CONCAT31(local_b4._1_3_,(char)((uint)DAT_0214abec >> 0x10));
        local_a4 = (FILE *)CONCAT31(local_a4._1_3_,(char)((uint)DAT_0214abec >> 0x18));
        pFVar6 = DAT_0214abec;
      }
      else {
        iVar5 = *(int *)(param_3 + 4);
        if (iVar5 == 2) {
          pcVar30 = (&DAT_0214abe8[2]._base)[(int)&DAT_0214abec[-1]._tmpfname * 6] +
                    ((int)(&DAT_0214abe8[2]._base + (int)&DAT_0214abec[-1]._tmpfname * 6)[1] -
                    (int)DAT_0214abe8->_ptr);
          local_4c = (byte)local_7c;
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4f = bVar23;
          local_4e = uVar18;
          local_4d = uVar24;
          local_4c = (char)pFVar20;
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4c = SUB41(pcVar30,0);
          local_4d = (undefined1)((uint)pcVar30 >> 8);
          local_4e = (undefined1)((uint)pcVar30 >> 0x10);
          local_4f = (byte)((uint)pcVar30 >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          goto LAB_0048c561;
        }
LAB_0048bad1:
        if (iVar5 == 1) {
          local_c0 = DAT_0214abc4;
          local_bc = (char **)CONCAT31(local_bc._1_3_,(char)((uint)DAT_0214abc8 >> 8));
          local_b4 = (FILE *)CONCAT31(local_b4._1_3_,(char)((uint)DAT_0214abc8 >> 0x10));
          local_a4 = (FILE *)CONCAT31(local_a4._1_3_,(char)((uint)DAT_0214abc8 >> 0x18));
          pFVar6 = DAT_0214abc8;
        }
        else {
          local_a4 = (FILE *)((uint)local_a4 & 0xffffff00);
          local_b4 = (FILE *)((uint)local_b4 & 0xffffff00);
          local_bc = (char **)((uint)local_bc & 0xffffff00);
          local_c0 = (FILE *)0x0;
          pFVar6 = (FILE *)0x0;
        }
      }
      local_4c = (byte)local_7c;
      fwrite(&local_4f,1,4,DAT_0214abfc);
      local_4f = bVar23;
      local_4e = uVar18;
      local_4d = uVar24;
      local_4c = (char)pFVar20;
      fwrite(&local_4f,1,4,DAT_0214abfc);
      local_4c = SUB41(pFVar6,0);
      local_4d = local_bc._0_1_;
      local_4e = (byte)local_b4;
      local_4f = (byte)local_a4;
      fwrite(&local_4f,1,4,DAT_0214abfc);
      if (0 < (int)pFVar6) {
        iVar5 = 0;
        pFVar20 = local_c0;
        do {
          iVar8 = pFVar20->_cnt;
          local_4c = (undefined1)iVar8;
          local_4d = (undefined1)((uint)iVar8 >> 8);
          local_4e = (undefined1)((uint)iVar8 >> 0x10);
          local_4f = (byte)((uint)iVar8 >> 0x18);
          fwrite(&local_4f,1,4,DAT_0214abfc);
          iVar5 = iVar5 + 1;
          pFVar20 = (FILE *)&pFVar20->_file;
        } while (iVar5 < (int)pFVar6);
      }
      iVar5 = ((int)pFVar6 - (int)local_8c) * 4;
      goto LAB_0048aee0;
    }
    if (local_34._charbuf == 0x75647461) goto LAB_0048c23c;
    if (local_34._charbuf == 0x766d6864) {
      FUN_0053cca8();
      *(undefined4 *)(param_3 + 4) = 1;
      if (((uint)DAT_01a93fe0 & (uint)DAT_01a93fe4) != 0xffffffff) {
        iVar5 = local_98[100]._flag;
        puts("vmhd do change 1");
        fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
        FUN_0198afe0();
        local_74 = DAT_0214abfc;
        puVar16 = (undefined1 *)
                  ((int)DAT_0214ab88 +
                  (*(int *)((int)DAT_0214abc4 + (int)DAT_0214abc8 * 0x10 + -0x10) -
                  (int)DAT_0214abc4->_ptr));
        uVar27 = *(uint *)(iVar5 + 0x424);
        local_78 = (undefined1 *)((int)uVar27 >> 0x1f);
        local_7c = (FILE *)((int)local_78 * (int)puVar16);
        lVar2 = (ulonglong)uVar27 * ZEXT48(puVar16);
        local_8c = (FILE *)lVar2;
        local_88 = (char *)((int)&local_7c->_ptr + (int)((ulonglong)lVar2 >> 0x20));
        uVar12 = FUN_01989464();
        local_4c = (undefined1)uVar12;
        local_4d = (undefined1)((uint)uVar12 >> 8);
        local_4e = (undefined1)((uint)uVar12 >> 0x10);
        local_4f = (byte)((uint)uVar12 >> 0x18);
        fwrite(&local_4f,1,4,local_74);
        DAT_01a93fe0 = (int *)0xffffffff;
        DAT_01a93fe4 = (undefined1 *)0xffffffff;
        FUN_0198afe0();
      }
      if ((((uint)DAT_01a93fe8 & (uint)DAT_01a93fec) != 0xffffffff) &&
         ((DAT_01a93ff0 & DAT_01a93ff4) != 0xffffffff)) {
        puts("vmhd do change 2");
        fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
        FUN_0198afe0();
        puVar16 = (undefined1 *)
                  ((int)DAT_0214ab88 +
                  (*(int *)((int)DAT_0214abc4 + (int)DAT_0214abc8 * 0x10 + -0x10) -
                  (int)DAT_0214abc4->_ptr));
        uVar24 = (undefined1)((uint)puVar16 >> 8);
        uVar18 = (undefined1)((uint)puVar16 >> 0x10);
        bVar23 = (byte)((uint)puVar16 >> 0x18);
        if (DAT_01a93ff4 == 0 && DAT_01a93ff0 == 0) {
          local_4f = bVar23;
          local_4e = uVar18;
          local_4d = uVar24;
          local_4c = (char)puVar16;
          fwrite(&local_4f,1,4,DAT_0214abfc);
        }
        else {
          local_4c = 0;
          local_4d = 0;
          local_4e = 0;
          local_4f = 0;
          fwrite(&local_4f,1,4,DAT_0214abfc);
          local_4f = bVar23;
          local_4e = uVar18;
          local_4d = uVar24;
          local_4c = (char)puVar16;
          fwrite(&local_4f,1,4,DAT_0214abfc);
        }
        DAT_01a93fe8 = (FILE *)0xffffffff;
        DAT_01a93fec = (undefined1 *)0xffffffff;
        DAT_01a93ff0 = 0xffffffff;
        DAT_01a93ff4 = 0xffffffff;
        FUN_0198afe0();
      }
      if (((uint)DAT_01a93ff8 & (uint)DAT_01a93ffc) == 0xffffffff) goto LAB_0048b5ac;
      if (DAT_0214abd8 != (FILE *)0x0) {
        fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
        FUN_0198afe0();
        uVar12 = *(undefined4 *)(DAT_0214abd4 + 4);
        local_4c = (undefined1)uVar12;
        local_4d = (undefined1)((uint)uVar12 >> 8);
        local_4e = (undefined1)((uint)uVar12 >> 0x10);
        local_4f = (byte)((uint)uVar12 >> 0x18);
        fwrite(&local_4f,1,4,DAT_0214abfc);
        FUN_0198afe0();
      }
      DAT_01a93ff8 = (FILE *)0xffffffff;
      DAT_01a93ffc = (undefined1 *)0xffffffff;
      goto LAB_0048d17f;
    }
    if (local_34._charbuf != 0x746b6864) goto LAB_0048b9a4;
    FUN_0053cca8();
    pFVar20 = local_8c;
    *(FILE **)(param_3 + 0x3c) = local_8c;
    pFVar6 = malloc((size_t)local_8c);
    *(FILE **)(param_3 + 0x40) = pFVar6;
    pcVar30 = local_98[2]._ptr;
    if (0 < (int)pFVar20) {
      puVar16 = *(undefined1 **)(pcVar30 + 0x24);
      local_7c = (FILE *)(pcVar30 + 0x60);
      local_74 = pFVar6;
      do {
        pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
        if (pFVar6 == (FILE *)0x0) {
          FStack_120._base = (char *)pFVar20;
          iVar5 = FUN_00559884();
          if (iVar5 == 0) break;
          puVar16 = *(undefined1 **)(pcVar30 + 0x24);
          pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
          pFVar20 = (FILE *)FStack_120._base;
          if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) goto LAB_0048a9dc;
        }
        else if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) {
LAB_0048a9dc:
          FStack_120._cnt = (int)pFVar6;
          FStack_120._base = (char *)pFVar20;
          FUN_0053cca8();
          puVar16 = *(undefined1 **)(pcVar30 + 0x24);
          pFVar6 = (FILE *)FStack_120._cnt;
          pFVar20 = (FILE *)FStack_120._base;
        }
        if ((int)pFVar20 < (int)pFVar6) {
          pFVar6 = pFVar20;
        }
        pcVar19 = (char *)((int)&local_7c->_ptr + (int)puVar16);
        pFVar7 = local_74;
        for (pFVar22 = pFVar6; pFVar22 != (FILE *)0x0;
            pFVar22 = (FILE *)((int)&pFVar22[-1]._tmpfname + 3)) {
          *(char *)&pFVar7->_ptr = *pcVar19;
          pcVar19 = pcVar19 + 1;
          pFVar7 = (FILE *)((int)&pFVar7->_ptr + 1);
        }
        puVar16 = (undefined1 *)((int)&pFVar6->_ptr + *(int *)(pcVar30 + 0x24));
        *(undefined1 **)(pcVar30 + 0x24) = puVar16;
        pFVar20 = (FILE *)((int)pFVar20 - (int)pFVar6);
        if ((int)pFVar20 < 1) break;
        local_74 = pFVar7;
      } while( true );
    }
    FStack_120._base = *(char **)(param_3 + 0x3c);
    _Str = malloc((size_t)FStack_120._base);
    puVar16 = *(undefined1 **)(param_3 + 0x40);
    puVar33 = _Str;
    for (pFVar20 = (FILE *)FStack_120._base; pFVar20 != (FILE *)0x0;
        pFVar20 = (FILE *)((int)&pFVar20[-1]._tmpfname + 3)) {
      *puVar33 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar33 = puVar33 + 1;
    }
    iVar5 = fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
    if (iVar5 == 0) {
      DAT_01a93fe0 = &local_3c->_charbuf;
      DAT_01a93fe4 = local_38 + ((FILE *)0xffffffeb < local_3c);
    }
    else {
      DAT_01a93fe0 = (int *)&DAT_00000013;
      DAT_01a93fe4 = (undefined1 *)0x0;
    }
    printf("track duration is %d\n");
    fwrite(_Str,1,*(size_t *)(param_3 + 0x3c),DAT_0214abfc);
    free(_Str);
    FUN_0053cca8();
LAB_0048c561:
    pcVar30 = local_98[2]._ptr;
    local_8c = *(FILE **)(pcVar30 + 0x30);
    local_88 = *(char **)(pcVar30 + 0x34);
    goto LAB_0048a78e;
  }
  uVar12 = FUN_00487aa0();
  pFVar20 = local_98;
  FStack_120._bufsiz = FUN_00487aa0();
  local_4c = (undefined1)uVar12;
  local_4d = (undefined1)((uint)uVar12 >> 8);
  local_4e = (undefined1)((uint)uVar12 >> 0x10);
  local_4f = (byte)((uint)uVar12 >> 0x18);
  fwrite(&local_4f,1,4,DAT_0214abfc);
  local_4c = (undefined1)FStack_120._bufsiz;
  local_4d = (undefined1)((uint)FStack_120._bufsiz >> 8);
  local_4e = (undefined1)((uint)FStack_120._bufsiz >> 0x10);
  local_4f = (byte)((uint)FStack_120._bufsiz >> 0x18);
  fwrite(&local_4f,1,4,DAT_0214abfc);
  FUN_0053cca8();
  if (FStack_120._bufsiz < 1) {
    pcVar30 = pFVar20[2]._ptr;
    goto LAB_0048bf85;
  }
  pcVar30 = local_98[2]._ptr;
  local_8c = *(FILE **)(pcVar30 + 0x30);
  local_88 = *(char **)(pcVar30 + 0x34);
  local_c0 = *(FILE **)(pcVar30 + 0x24);
  local_ac = *(FILE **)(pcVar30 + 0x28);
  local_bc = (char **)0x0;
  FStack_120._charbuf = (int)&local_34;
  do {
    if (local_c0 < local_ac) {
      bVar23 = *(byte *)((int)&local_c0[3]._ptr + (int)pcVar30);
      pFVar20 = (FILE *)((int)&local_c0->_ptr + 1);
      *(FILE **)(pcVar30 + 0x24) = pFVar20;
      pFVar6 = local_ac;
LAB_0048dd82:
      uVar27 = (uint)bVar23 << 8;
      if (pFVar6 <= pFVar20) goto LAB_0048e2c0;
LAB_0048dd8a:
      bVar23 = *(byte *)((int)&pFVar20[3]._ptr + (int)pcVar30);
      pFVar20 = (FILE *)((int)&pFVar20->_ptr + 1);
      *(FILE **)(pcVar30 + 0x24) = pFVar20;
LAB_0048dd93:
      uVar27 = (bVar23 | uVar27) << 8;
      if (pFVar20 < pFVar6) goto LAB_0048dda0;
LAB_0048e2e8:
      iVar5 = FUN_00559884();
      if (iVar5 != 0) {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        pFVar20 = (FILE *)(*(int *)(pcVar30 + 0x24) + 1);
        *(FILE **)(pcVar30 + 0x24) = pFVar20;
        pFVar6 = *(FILE **)(pcVar30 + 0x28);
        goto LAB_0048dda9;
      }
      pFVar20 = *(FILE **)(pcVar30 + 0x24);
      uVar27 = 0xffff0000;
      if (*(FILE **)(pcVar30 + 0x28) <= pFVar20) goto LAB_0048e310;
LAB_0048ddb6:
      uVar32 = (uint)*(byte *)((int)&pFVar20[3]._ptr + (int)pcVar30);
      *(undefined1 **)(pcVar30 + 0x24) = (undefined1 *)((int)&pFVar20->_ptr + 1);
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 != 0) {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        pFVar20 = (FILE *)(*(int *)(pcVar30 + 0x24) + 1);
        *(FILE **)(pcVar30 + 0x24) = pFVar20;
        pFVar6 = *(FILE **)(pcVar30 + 0x28);
        goto LAB_0048dd82;
      }
      pFVar20 = *(FILE **)(pcVar30 + 0x24);
      pFVar6 = *(FILE **)(pcVar30 + 0x28);
      uVar27 = 0;
      if (pFVar20 < pFVar6) goto LAB_0048dd8a;
LAB_0048e2c0:
      iVar5 = FUN_00559884();
      if (iVar5 != 0) {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        pFVar20 = (FILE *)(*(int *)(pcVar30 + 0x24) + 1);
        *(FILE **)(pcVar30 + 0x24) = pFVar20;
        pFVar6 = *(FILE **)(pcVar30 + 0x28);
        goto LAB_0048dd93;
      }
      pFVar20 = *(FILE **)(pcVar30 + 0x24);
      pFVar6 = *(FILE **)(pcVar30 + 0x28);
      uVar27 = 0xffff0000;
      if (pFVar6 <= pFVar20) goto LAB_0048e2e8;
LAB_0048dda0:
      bVar23 = *(byte *)((int)&pFVar20[3]._ptr + (int)pcVar30);
      pFVar20 = (FILE *)((int)&pFVar20->_ptr + 1);
      *(FILE **)(pcVar30 + 0x24) = pFVar20;
LAB_0048dda9:
      uVar27 = (bVar23 | uVar27) << 8;
      if (pFVar20 < pFVar6) goto LAB_0048ddb6;
LAB_0048e310:
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar32 = 0xffffff00;
      }
      else {
        uVar32 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        *(int *)(pcVar30 + 0x24) = *(int *)(pcVar30 + 0x24) + 1;
      }
    }
    local_b4 = (FILE *)(uVar32 | uVar27);
    local_b0 = (char *)0x0;
    pcVar30 = local_98[2]._ptr;
    uVar27 = *(uint *)(pcVar30 + 0x24);
    uVar32 = *(uint *)(pcVar30 + 0x28);
    local_a4 = local_b4;
    if (uVar27 < uVar32) {
      uVar28 = (uint)(byte)pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar28 = 0xffffff00;
      }
      else {
        uVar28 = (uint)(byte)pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
      bVar23 = pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar4 = (uint)bVar23 << 8;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar4 = 0xffff0000;
      }
      else {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar4 = (uint)bVar23 << 8;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
      bVar23 = pcVar30[uVar27 + 0x60];
      uVar27 = uVar27 + 1;
      *(uint *)(pcVar30 + 0x24) = uVar27;
      uVar17 = (uint)bVar23 << 0x10;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 == 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        uVar32 = *(uint *)(pcVar30 + 0x28);
        uVar17 = 0xff000000;
      }
      else {
        bVar23 = pcVar30[*(int *)(pcVar30 + 0x24) + 0x60];
        uVar27 = *(int *)(pcVar30 + 0x24) + 1;
        *(uint *)(pcVar30 + 0x24) = uVar27;
        uVar17 = (uint)bVar23 << 0x10;
        uVar32 = *(uint *)(pcVar30 + 0x28);
      }
    }
    if (uVar27 < uVar32) {
LAB_0048de2b:
      bVar23 = pcVar30[uVar27 + 0x60];
      *(uint *)(pcVar30 + 0x24) = uVar27 + 1;
      uVar27 = (uint)bVar23 << 0x18;
    }
    else {
      iVar5 = FUN_00559884();
      if (iVar5 != 0) {
        uVar27 = *(uint *)(pcVar30 + 0x24);
        goto LAB_0048de2b;
      }
      uVar27 = 0;
    }
    local_34._cnt = uVar17 | uVar4 | uVar28 | uVar27;
    local_4c = (byte)local_a4;
    local_4d = (undefined1)((uint)local_a4 >> 8);
    local_4e = (undefined1)((uint)local_a4 >> 0x10);
    local_4f = (byte)((uint)local_a4 >> 0x18);
    fwrite(&local_4f,1,4,DAT_0214abfc);
    local_34._ptr = (char *)local_34._cnt;
    fwrite((void *)FStack_120._charbuf,1,4,DAT_0214abfc);
    ppcVar25 = local_bc;
    if ((char *)local_34._cnt == (char *)0x32317679) {
      local_34._cnt = 0x30323449;
    }
    if (((int)local_b0 < 1) && (((int)local_b0 < 0 || (local_a4 < (FILE *)&DAT_00000008))))
    goto LAB_0048afb1;
    FUN_0053cca8();
    if ((*(char **)(param_3 + 0x30) != (char *)local_34._cnt) && (ppcVar25 != (char **)0x0)) {
      FUN_0053cca8();
    }
    *(int *)(param_3 + 0x30) = local_34._cnt;
    FStack_120._base = (char *)&local_a4[-1]._bufsiz;
    *(char **)(param_3 + 0x44) = FStack_120._base;
    pcVar19 = malloc((size_t)FStack_120._base);
    *(char **)(param_3 + 0x48) = pcVar19;
    pcVar30 = local_98[2]._ptr;
    pFVar20 = (FILE *)FStack_120._base;
    if (0 < (int)FStack_120._base) {
      puVar16 = *(undefined1 **)(pcVar30 + 0x24);
      local_7c = (FILE *)(pcVar30 + 0x60);
      local_74 = (FILE *)pcVar19;
      do {
        pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
        if (pFVar6 == (FILE *)0x0) {
          FStack_120._base = (char *)pFVar20;
          iVar5 = FUN_00559884();
          if (iVar5 == 0) {
            pFVar20 = *(FILE **)(param_3 + 0x44);
            pcVar19 = *(char **)(param_3 + 0x48);
            goto LAB_0048e02d;
          }
          puVar16 = *(undefined1 **)(pcVar30 + 0x24);
          pFVar6 = (FILE *)(*(undefined1 **)(pcVar30 + 0x28) + -(int)puVar16);
          pFVar20 = (FILE *)FStack_120._base;
          if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) goto LAB_0048dfe8;
        }
        else if (*(undefined1 **)(pcVar30 + 0x28) < puVar16) {
LAB_0048dfe8:
          FStack_120._cnt = (int)pFVar6;
          FStack_120._base = (char *)pFVar20;
          FUN_0053cca8();
          puVar16 = *(undefined1 **)(pcVar30 + 0x24);
          pFVar6 = (FILE *)FStack_120._cnt;
          pFVar20 = (FILE *)FStack_120._base;
        }
        if ((int)pFVar20 < (int)pFVar6) {
          pFVar6 = pFVar20;
        }
        pcVar19 = (char *)((int)&local_7c->_ptr + (int)puVar16);
        for (pFVar22 = pFVar6; pFVar22 != (FILE *)0x0;
            pFVar22 = (FILE *)((int)&pFVar22[-1]._tmpfname + 3)) {
          *(char *)local_74 = *pcVar19;
          pcVar19 = pcVar19 + 1;
          local_74 = (FILE *)((int)local_74 + 1);
        }
        puVar16 = (undefined1 *)((int)&pFVar6->_ptr + *(int *)(pcVar30 + 0x24));
        *(undefined1 **)(pcVar30 + 0x24) = puVar16;
        pFVar20 = (FILE *)((int)pFVar20 - (int)pFVar6);
      } while (0 < (int)pFVar20);
      pFVar20 = *(FILE **)(param_3 + 0x44);
      pcVar19 = *(char **)(param_3 + 0x48);
    }
LAB_0048e02d:
    pFVar6 = (FILE *)((int)&local_8c->_ptr + (int)&local_c0->_ptr);
    local_74 = (FILE *)((int)pFVar6 - (int)local_ac);
    local_70 = local_88 + ((uint)CARRY4((uint)local_c0,(uint)local_8c) - (uint)(pFVar6 < local_ac));
    fwrite(pcVar19,1,(size_t)pFVar20,DAT_0214abfc);
    pcVar30 = local_98[2]._ptr;
    local_8c = *(FILE **)(pcVar30 + 0x30);
    local_88 = *(char **)(pcVar30 + 0x34);
    local_c0 = *(FILE **)(pcVar30 + 0x24);
    FStack_120._flag = *(int *)(pcVar30 + 0x28);
    pFVar20 = (FILE *)((int)&local_8c->_ptr + (int)&local_c0->_ptr);
    pFVar6 = (FILE *)((int)pFVar20 - FStack_120._flag);
    pcVar19 = local_88 +
              ((uint)CARRY4((uint)local_c0,(uint)local_8c) -
              (uint)(pFVar20 < (uint)FStack_120._flag));
    bVar36 = CARRY4((uint)local_b4,(uint)local_74);
    local_b4 = (FILE *)((int)&local_74->_ptr + (int)&local_b4->_ptr);
    local_b0 = local_70 + (int)(local_b0 + bVar36);
    if ((int)local_b0 < (int)pcVar19) {
LAB_0048e0e7:
      puts("mp4smart : looks like a warning");
      pcVar30 = local_98[2]._ptr;
      local_8c = *(FILE **)(pcVar30 + 0x30);
      local_88 = *(char **)(pcVar30 + 0x34);
    }
    else if (((int)pcVar19 < (int)local_b0) || (pFVar6 < local_b4)) {
      FStack_120._base = (char *)((int)local_a4 + ((int)local_74 - (int)pFVar6));
      local_8c = (FILE *)FStack_120._base;
      local_ac = malloc((size_t)FStack_120._base);
      if (0 < (int)local_8c) {
        local_7c = (FILE *)(pcVar30 + 0x60);
        pFVar22 = (FILE *)FStack_120._base;
        pFVar6 = local_c0;
        pFVar20 = (FILE *)FStack_120._flag;
        local_74 = local_ac;
        do {
          pFVar7 = (FILE *)((int)pFVar20 - (int)pFVar6);
          if (pFVar7 == (FILE *)0x0) {
            FStack_120._base = (char *)pFVar22;
            iVar5 = FUN_00559884();
            if (iVar5 == 0) break;
            pFVar6 = *(FILE **)(pcVar30 + 0x24);
            pFVar7 = (FILE *)((int)*(FILE **)(pcVar30 + 0x28) - (int)pFVar6);
            pFVar22 = (FILE *)FStack_120._base;
            if (*(FILE **)(pcVar30 + 0x28) < pFVar6) goto LAB_0048e3dc;
          }
          else if (pFVar20 < pFVar6) {
LAB_0048e3dc:
            FStack_120._cnt = (int)pFVar7;
            FStack_120._base = (char *)pFVar22;
            FUN_0053cca8();
            pFVar6 = *(FILE **)(pcVar30 + 0x24);
            pFVar7 = (FILE *)FStack_120._cnt;
            pFVar22 = (FILE *)FStack_120._base;
          }
          if ((int)pFVar22 < (int)pFVar7) {
            pFVar7 = pFVar22;
          }
          pcVar19 = (char *)((int)&local_7c->_ptr + (int)&pFVar6->_ptr);
          pFVar35 = local_74;
          for (pFVar20 = pFVar7; pFVar20 != (FILE *)0x0;
              pFVar20 = (FILE *)((int)&pFVar20[-1]._tmpfname + 3)) {
            *(char *)&pFVar35->_ptr = *pcVar19;
            pcVar19 = pcVar19 + 1;
            pFVar35 = (FILE *)((int)&pFVar35->_ptr + 1);
          }
          pFVar6 = (FILE *)((int)&pFVar7->_ptr + *(int *)(pcVar30 + 0x24));
          *(FILE **)(pcVar30 + 0x24) = pFVar6;
          pFVar22 = (FILE *)((int)pFVar22 - (int)pFVar7);
          if ((int)pFVar22 < 1) break;
          pFVar20 = *(FILE **)(pcVar30 + 0x28);
          local_74 = pFVar35;
        } while( true );
      }
      fwrite(local_ac,1,(size_t)local_8c,DAT_0214abfc);
      free(local_ac);
      pcVar30 = local_98[2]._ptr;
      local_8c = *(FILE **)(pcVar30 + 0x30);
      local_88 = *(char **)(pcVar30 + 0x34);
    }
    else if (((int)local_b0 <= (int)pcVar19) &&
            (((int)local_b0 < (int)pcVar19 || (local_b4 < pFVar6)))) goto LAB_0048e0e7;
    if (((int)local_88 < (int)local_b0) ||
       (((int)local_88 <= (int)local_b0 && (local_8c <= local_b4)))) {
LAB_0048e134:
      iVar5 = FUN_00559924();
      if (iVar5 == 0) goto LAB_0048a770;
      pcVar30 = local_98[2]._ptr;
      local_8c = *(FILE **)(pcVar30 + 0x30);
      local_88 = *(char **)(pcVar30 + 0x34);
      local_ac = *(FILE **)(pcVar30 + 0x28);
      local_c0 = *(FILE **)(pcVar30 + 0x24);
    }
    else {
      local_ac = *(FILE **)(pcVar30 + 0x28);
      pFVar20 = (FILE *)((int)&local_ac->_ptr + (int)&local_b4->_ptr);
      pFVar6 = (FILE *)((int)pFVar20 - (int)local_8c);
      if ((int)(local_b0 +
               (((uint)CARRY4((uint)local_b4,(uint)local_ac) - (int)local_88) -
               (uint)(pFVar20 < local_8c))) < 0) goto LAB_0048e134;
      *(FILE **)(pcVar30 + 0x24) = pFVar6;
      local_c0 = pFVar6;
    }
    local_bc = (char **)((int)local_bc + 1);
  } while ((int)local_bc < FStack_120._bufsiz);
  pFVar20 = local_c0;
  local_74 = local_ac;
  goto LAB_0048a7a4;
LAB_0048e9cc:
  fwrite(&local_4f,1,0x13,DAT_0214abfc);
  goto LAB_0048c0fb;
LAB_0048c0d7:
  fwrite(&local_4f,1,0xb,DAT_0214abfc);
LAB_0048c0fb:
  uVar12 = FUN_00487aa0();
  pcVar30 = FStack_120._tmpfname;
  *(undefined4 *)(FStack_120._tmpfname + 0x424) = uVar12;
  local_4c = (undefined1)uVar12;
  local_4d = (undefined1)((uint)uVar12 >> 8);
  local_4e = (undefined1)((uint)uVar12 >> 0x10);
  local_4f = (byte)((uint)uVar12 >> 0x18);
  fwrite(&local_4f,1,4,DAT_0214abfc);
  if (local_ac == (FILE *)0x1) {
    uVar12 = FUN_00487700();
    *(undefined4 *)(pcVar30 + 0x428) = uVar12;
    uVar37 = FUN_019899d8();
    local_4c = (undefined1)((ulonglong)uVar37 >> 0x20);
    local_4d = (undefined1)((ulonglong)uVar37 >> 0x28);
    local_4e = (undefined1)((ulonglong)uVar37 >> 0x30);
    local_4f = (byte)((ulonglong)uVar37 >> 0x38);
    fwrite(&local_4f,1,4,DAT_0214abfc);
    local_4c = (undefined1)uVar37;
    local_4d = (undefined1)((ulonglong)uVar37 >> 8);
    local_4e = (undefined1)((ulonglong)uVar37 >> 0x10);
    local_4f = (byte)((ulonglong)uVar37 >> 0x18);
    fwrite(&local_4f,1,4,DAT_0214abfc);
  }
  else {
    uVar12 = FUN_00487aa0();
    *(undefined4 *)(FStack_120._tmpfname + 0x428) = uVar12;
    local_60 = CONCAT11(0xc,(char)in_FPUControlWord);
    local_6c = (longlong)ROUND((float)*(int *)(FStack_120._tmpfname + 0x424) * _DAT_0214ac00);
    local_4c = (undefined1)local_6c;
    local_4d = (undefined1)((ulonglong)local_6c >> 8);
    local_4e = (undefined1)((ulonglong)local_6c >> 0x10);
    local_4f = (byte)((ulonglong)local_6c >> 0x18);
    fwrite(&local_4f,1,4,DAT_0214abfc);
  }
  FUN_0053cca8();
  pcVar30 = local_98[2]._ptr;
LAB_0048a77c:
  local_8c = *(FILE **)(pcVar30 + 0x30);
  local_88 = *(char **)(pcVar30 + 0x34);
  goto LAB_0048a78e;
LAB_0048f58c:
  fwrite(&local_4f,1,0x13,DAT_0214abfc);
  goto LAB_0048e5d6;
LAB_0048e5b2:
  fwrite(&local_4f,1,0xb,DAT_0214abfc);
LAB_0048e5d6:
  uVar12 = FUN_00487aa0();
  *(undefined4 *)(param_3 + 0x18) = uVar12;
  local_4c = (undefined1)uVar12;
  local_4d = (undefined1)((uint)uVar12 >> 8);
  local_4e = (undefined1)((uint)uVar12 >> 0x10);
  local_4f = (byte)((uint)uVar12 >> 0x18);
  fwrite(&local_4f,1,4,DAT_0214abfc);
  if (local_8c == (FILE *)0x1) {
    uVar12 = FUN_00487700();
    *(undefined4 *)(param_3 + 0x1c) = uVar12;
    iVar5 = fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
    if (iVar5 == 0) {
      DAT_01a93fe8 = local_3c;
      DAT_01a93fec = local_38;
    }
    else {
      DAT_01a93fe8 = (FILE *)0xffffffff;
      DAT_01a93fec = (undefined1 *)0xffffffff;
    }
    DAT_01a93ff0 = 1;
    DAT_01a93ff4 = 0;
    local_4c = 0xff;
    local_4d = 0xff;
    local_4e = 0xff;
    local_4f = 0xff;
    fwrite(&local_4f,1,4,DAT_0214abfc);
    local_4c = 0xff;
    local_4d = 0xff;
    local_4e = 0xff;
    local_4f = 0xff;
    fwrite(&local_4f,1,4,DAT_0214abfc);
LAB_0048b5ac:
    pcVar30 = local_98[2]._ptr;
    local_8c = *(FILE **)(pcVar30 + 0x30);
    local_88 = *(char **)(pcVar30 + 0x34);
LAB_0048a78e:
    local_74 = *(FILE **)(pcVar30 + 0x28);
    pFVar20 = *(FILE **)(pcVar30 + 0x24);
  }
  else {
    uVar12 = FUN_00487aa0();
    *(undefined4 *)(param_3 + 0x1c) = uVar12;
    iVar5 = fgetpos(DAT_0214abfc,(fpos_t *)&local_3c);
    if (iVar5 == 0) {
      DAT_01a93fe8 = local_3c;
      DAT_01a93fec = local_38;
    }
    else {
      DAT_01a93fe8 = (FILE *)0xffffffff;
      DAT_01a93fec = (undefined1 *)0xffffffff;
    }
    DAT_01a93ff0 = 0;
    DAT_01a93ff4 = 0;
    local_4c = 0xff;
    local_4d = 0xff;
    local_4e = 0xff;
    local_4f = 0xff;
    fwrite(&local_4f,1,4,DAT_0214abfc);
    pcVar30 = local_98[2]._ptr;
LAB_0048bf85:
    local_8c = *(FILE **)(pcVar30 + 0x30);
    local_88 = *(char **)(pcVar30 + 0x34);
    local_74 = *(FILE **)(pcVar30 + 0x28);
    pFVar20 = *(FILE **)(pcVar30 + 0x24);
  }
LAB_0048a7a4:
  local_70 = (char *)0x0;
  bVar36 = CARRY4((uint)local_94,(uint)local_84);
  local_94 = local_84 + (int)local_94;
  local_90 = local_90 + local_80 + (uint)bVar36;
  pcVar19 = (char *)(((int)pFVar20 - (int)local_74) + (int)local_8c);
  local_ac = local_74;
  if (((int)(local_88 +
            ((uint)CARRY4((int)pFVar20 - (int)local_74,(uint)local_8c) - (uint)(pFVar20 < local_74))
            ) <= local_90) &&
     (((int)(local_88 +
            ((uint)CARRY4((int)pFVar20 - (int)local_74,(uint)local_8c) - (uint)(pFVar20 < local_74))
            ) < local_90 || (pcVar19 < local_94)))) {
    pFVar6 = (FILE *)(local_94 + -(int)pcVar19);
    FStack_120._base = (char *)pFVar20;
    local_7c = pFVar6;
    local_8c = malloc((size_t)pFVar6);
    if (0 < (int)local_7c) {
      local_84 = pcVar30 + 0x60;
      pFVar20 = local_ac;
      pFVar22 = (FILE *)FStack_120._base;
      local_74 = local_8c;
      do {
        pFVar7 = (FILE *)((int)pFVar20 - (int)pFVar22);
        if (pFVar7 == (FILE *)0x0) {
          FStack_120._base = (char *)pFVar6;
          iVar5 = FUN_00559884();
          if (iVar5 == 0) break;
          pFVar22 = *(FILE **)(pcVar30 + 0x24);
          pFVar7 = (FILE *)((int)*(FILE **)(pcVar30 + 0x28) - (int)pFVar22);
          pFVar6 = (FILE *)FStack_120._base;
          if (*(FILE **)(pcVar30 + 0x28) < pFVar22) goto LAB_0048a898;
        }
        else if (pFVar20 < pFVar22) {
LAB_0048a898:
          FStack_120._cnt = (int)pFVar7;
          FStack_120._base = (char *)pFVar6;
          FUN_0053cca8();
          pFVar22 = *(FILE **)(pcVar30 + 0x24);
          pFVar7 = (FILE *)FStack_120._cnt;
          pFVar6 = (FILE *)FStack_120._base;
        }
        if ((int)pFVar6 < (int)pFVar7) {
          pFVar7 = pFVar6;
        }
        pcVar19 = (char *)((int)&pFVar22->_ptr + (int)local_84);
        pFVar35 = local_74;
        for (pFVar20 = pFVar7; pFVar20 != (FILE *)0x0;
            pFVar20 = (FILE *)((int)&pFVar20[-1]._tmpfname + 3)) {
          *(char *)&pFVar35->_ptr = *pcVar19;
          pcVar19 = pcVar19 + 1;
          pFVar35 = (FILE *)((int)&pFVar35->_ptr + 1);
        }
        pFVar22 = (FILE *)((int)&pFVar7->_ptr + *(int *)(pcVar30 + 0x24));
        *(FILE **)(pcVar30 + 0x24) = pFVar22;
        pFVar6 = (FILE *)((int)pFVar6 - (int)pFVar7);
        if ((int)pFVar6 < 1) break;
        pFVar20 = *(FILE **)(pcVar30 + 0x28);
        local_74 = pFVar35;
      } while( true );
    }
    pFVar20 = local_8c;
    fwrite(local_8c,1,(size_t)local_7c,DAT_0214abfc);
    free(pFVar20);
  }
  if (local_b8 < local_90) {
    return local_c8;
  }
  if ((local_b8 <= local_90) && (local_100 <= local_94)) {
    return local_c8;
  }
  pcVar30 = local_98[2]._ptr;
  pcVar19 = *(char **)(pcVar30 + 0x30);
  iVar5 = *(int *)(pcVar30 + 0x34);
  if ((local_90 <= iVar5) && ((local_90 < iVar5 || (local_94 < pcVar19)))) {
    pcVar3 = *(char **)(pcVar30 + 0x28);
    if (-1 < (int)((-(uint)(pcVar3 < pcVar19) - iVar5) + local_90 +
                  (uint)CARRY4((int)pcVar3 - (int)pcVar19,(uint)local_94))) {
      *(char **)(pcVar30 + 0x24) = local_94 + ((int)pcVar3 - (int)pcVar19);
      local_74 = (FILE *)(local_94 + ((int)pcVar3 - (int)pcVar19));
      goto LAB_0048a218;
    }
  }
  iVar5 = FUN_00559924();
  if (iVar5 == 0) {
    return local_c8;
  }
  pcVar30 = local_98[2]._ptr;
  pcVar19 = *(char **)(pcVar30 + 0x30);
  iVar5 = *(int *)(pcVar30 + 0x34);
  pcVar3 = *(char **)(pcVar30 + 0x28);
  local_74 = (FILE *)*(char **)(pcVar30 + 0x24);
  goto LAB_0048a218;
}


