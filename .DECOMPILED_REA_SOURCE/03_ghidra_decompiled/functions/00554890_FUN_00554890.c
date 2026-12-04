/* FUN_00554890 @ 00554890  depth=1 */

void * FUN_00554890(char *param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  char cVar4;
  byte bVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  byte bVar10;
  void *_Memory;
  char *pcVar11;
  FILE *pFVar12;
  int iVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  size_t sVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  long lVar21;
  void *pvVar22;
  void *pvVar23;
  uint uVar24;
  FILE *pFVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  long lVar30;
  FILE *pFVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  char *pcVar38;
  char *pcVar39;
  uint uVar40;
  uint *puVar41;
  bool bVar42;
  undefined1 uVar43;
  int local_4c;
  size_t local_40;
  void *local_3c;
  uint local_34;
  char *local_30;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  byte local_28;
  char *local_24;
  byte local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  _Memory = calloc(1,0x68);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (DAT_01a9aee4 == -2) {
    DAT_01a9aee4 = DAT_01a97160;
  }
  if (_Memory == (void *)0x0) {
    return (void *)0x0;
  }
  uVar32 = 0xffffffff;
  pcVar11 = param_1;
  do {
    if (uVar32 == 0) break;
    uVar32 = uVar32 - 1;
    cVar4 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar4 != '\0');
  pcVar11 = malloc(~uVar32 + 4);
  if (pcVar11 == (char *)0x0) {
    return _Memory;
  }
  if (param_2 == 0) {
    strcpy(pcVar11,param_1);
    uVar32 = 0xffffffff;
    pcVar14 = pcVar11;
    do {
      if (uVar32 == 0) break;
      uVar32 = uVar32 - 1;
      cVar4 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar4 != '\0');
    builtin_strncpy(pcVar11 + (~uVar32 - 1),".ifo",5);
    FUN_00553a18((int)_Memory + 0x48,(int)_Memory + 0x4c,param_3);
  }
  else {
    FUN_00553a18((int)_Memory + 0x48,(int)_Memory + 0x4c,param_3);
  }
  strcpy(pcVar11,param_1);
  uVar32 = 0xffffffff;
  pcVar14 = pcVar11;
  do {
    if (uVar32 == 0) break;
    uVar32 = uVar32 - 1;
    cVar4 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar4 != '\0');
  builtin_strncpy(pcVar11 + (~uVar32 - 1),".idx",5);
  pFVar12 = fopen(pcVar11,"rb");
  pcVar7 = _pctype_exref;
  if (pFVar12 != (FILE *)0x0) {
    local_34 = 0;
    local_3c = (void *)0x0;
LAB_00554c39:
    local_30 = malloc(0x1000);
    if (local_30 != (char *)0x0) goto LAB_00554bce;
LAB_00554c00:
    iVar13 = -1;
LAB_00554c08:
    if (local_30 != (char *)0x0) {
      free(local_30);
    }
    if (iVar13 == -1) {
      fclose(pFVar12);
      goto LAB_00554c87;
    }
    local_30 = (char *)0x0;
    local_40 = 0;
LAB_00554c2b:
    do {
      if (local_30 == (char *)0x0) goto LAB_00554c39;
      if (local_40 == 0) {
        pcVar14 = realloc(local_30,0x1000);
        if (pcVar14 == (char *)0x0) goto LAB_00554c00;
        local_30 = pcVar14;
LAB_00554bce:
        local_40 = 0x1000;
        iVar13 = pFVar12->_cnt + -1;
        pFVar12->_cnt = iVar13;
        if (-1 < iVar13) goto LAB_005549d0;
LAB_00554be7:
        uVar32 = _filbuf(pFVar12);
        if (uVar32 == 0xffffffff) goto LAB_00554c00;
      }
      else {
        iVar13 = pFVar12->_cnt + -1;
        pFVar12->_cnt = iVar13;
        if (iVar13 < 0) goto LAB_00554be7;
LAB_005549d0:
        uVar32 = (uint)(byte)*pFVar12->_ptr;
        pFVar12->_ptr = pFVar12->_ptr + 1;
      }
      uVar40 = 0;
      uVar37 = 1;
      if (local_40 < 2) goto LAB_00554a15;
      while( true ) {
        local_30[uVar40] = (char)uVar32;
        pcVar14 = local_30;
        uVar40 = uVar37;
        if (uVar32 == 10) break;
        while( true ) {
          iVar13 = pFVar12->_cnt + -1;
          pFVar12->_cnt = iVar13;
          if (iVar13 < 0) {
            uVar32 = _filbuf(pFVar12);
            if (uVar32 == 0xffffffff) {
              if (uVar40 == 0) goto LAB_00554c00;
              local_30[uVar40] = '\0';
              goto LAB_00554a4f;
            }
          }
          else {
            uVar32 = (uint)(byte)*pFVar12->_ptr;
            pFVar12->_ptr = pFVar12->_ptr + 1;
          }
          uVar37 = uVar40 + 1;
          if (uVar37 < local_40) break;
LAB_00554a15:
          local_40 = local_40 << 1;
          pcVar14 = realloc(local_30,local_40);
          if (pcVar14 == (char *)0x0) goto LAB_00554c00;
          pcVar14[uVar40] = (char)uVar32;
          local_30 = pcVar14;
          uVar40 = uVar37;
          if (uVar32 == 10) goto LAB_00554a45;
        }
      }
LAB_00554a45:
      pcVar14[uVar37] = '\0';
      uVar40 = uVar37;
      local_30 = pcVar14;
LAB_00554a4f:
      if ((1000000 < uVar40) || (uVar32 = uVar40 + local_34, 10000000 < uVar32)) goto LAB_00554c00;
      local_3c = realloc(local_3c,uVar32 + 1);
      pcVar14 = local_30;
      pcVar38 = (char *)((int)local_3c + local_34);
      for (; uVar40 != 0; uVar40 = uVar40 - 1) {
        *pcVar38 = *pcVar14;
        pcVar14 = pcVar14 + 1;
        pcVar38 = pcVar38 + 1;
      }
      *(undefined1 *)((int)local_3c + uVar32) = 0;
      pcVar8 = _pctype_exref;
      pcVar6 = __mb_cur_max_exref;
      cVar4 = *local_30;
      local_34 = uVar32;
    } while ((((cVar4 == '\0') || (cVar4 == '\r')) || (cVar4 == '\n')) || (cVar4 == '#'));
    iVar13 = 8;
    bVar42 = false;
    pcVar14 = "langidx:";
    pcVar38 = local_30;
    do {
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
      bVar42 = *pcVar14 == *pcVar38;
      pcVar14 = pcVar14 + 1;
      pcVar38 = pcVar38 + 1;
    } while (bVar42);
    if (bVar42) {
      if (DAT_01a97160 == -1) {
        DAT_01a97160 = atoi(local_30 + 8);
        iVar13 = 0;
      }
      else {
LAB_0055561f:
        iVar13 = 0;
      }
      goto LAB_00554c08;
    }
    iVar13 = 6;
    bVar42 = false;
    pcVar14 = "delay:";
    pcVar38 = local_30;
    do {
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
      bVar42 = *pcVar14 == *pcVar38;
      pcVar14 = pcVar14 + 1;
      pcVar38 = pcVar38 + 1;
    } while (bVar42);
    if (bVar42) {
      pcVar14 = local_30 + 7;
      if (local_30[7] == '+') {
        pcVar38 = local_30 + 1;
        pcVar14 = local_30 + 8;
        iVar13 = 1;
      }
      else if (local_30[7] == '-') {
        pcVar38 = local_30 + 1;
        pcVar14 = local_30 + 8;
        iVar13 = -1;
      }
      else {
        iVar13 = 1;
        pcVar38 = local_30;
      }
      FUN_0053cca8(0x1a,6,"forward=%d",iVar13);
      iVar18 = atoi(pcVar14);
      FUN_0053cca8(0x23,6,"h=%d,",iVar18);
      iVar27 = atoi(pcVar38 + 10);
      FUN_0053cca8(0x23,6,"m=%d,",iVar27);
      iVar33 = atoi(pcVar38 + 0xd);
      FUN_0053cca8(0x23,6,"s=%d,",iVar33);
      iVar28 = atoi(pcVar38 + 0x10);
      FUN_0053cca8(0x23,6,"ms=%d",iVar28);
      *(int *)((int)_Memory + 0x40) =
           (iVar28 + (iVar33 + (iVar27 + iVar18 * 0x3c) * 0x3c) * 1000) * iVar13;
      goto LAB_0055561f;
    }
    iVar13 = 3;
    bVar42 = false;
    pcVar14 = "id:";
    pcVar38 = local_30;
    do {
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
      bVar42 = *pcVar14 == *pcVar38;
      pcVar14 = pcVar14 + 1;
      pcVar38 = pcVar38 + 1;
    } while (bVar42);
    if (!bVar42) {
      iVar13 = 4;
      bVar42 = false;
      pcVar14 = "org:";
      pcVar38 = local_30;
      do {
        if (iVar13 == 0) break;
        iVar13 = iVar13 + -1;
        bVar42 = *pcVar14 == *pcVar38;
        pcVar14 = pcVar14 + 1;
        pcVar38 = pcVar38 + 1;
      } while (bVar42);
      if (!bVar42) {
        iVar13 = 10;
        pcVar14 = "timestamp:";
        pcVar38 = local_30;
        do {
          if (iVar13 == 0) break;
          iVar13 = iVar13 + -1;
          bVar42 = *pcVar14 == *pcVar38;
          pcVar14 = pcVar14 + 1;
          pcVar38 = pcVar38 + 1;
        } while (bVar42);
        if (!bVar42) {
          FUN_0053cca8(0x23,6,"vobsub: ignoring %s",local_30);
          goto LAB_00554c2b;
        }
        pcVar14 = local_30 + 10;
        do {
          if (*(int *)__mb_cur_max_exref == 1) {
            if ((*(ushort *)(*(int *)_pctype_exref + *pcVar14 * 2) & 8) == 0) goto LAB_00554b62;
          }
          else {
            iVar13 = _isctype((int)*pcVar14,8);
            if (iVar13 == 0) goto LAB_00554b62;
          }
          pcVar14 = pcVar14 + 1;
        } while( true );
      }
      pcVar14 = local_30 + 4;
      while( true ) {
        if (*(int *)pcVar6 == 1) {
          uVar32 = *(ushort *)(*(int *)pcVar8 + *pcVar14 * 2) & 8;
        }
        else {
          uVar32 = _isctype((int)*pcVar14,8);
        }
        if (uVar32 == 0) break;
        pcVar14 = pcVar14 + 1;
      }
      if (9 < (int)*pcVar14 - 0x30U) goto LAB_00554b89;
      uVar26 = strtoul(pcVar14,&local_24,10);
      *(ulong *)((int)_Memory + 0x50) = uVar26;
      if (*local_24 != ',') goto LAB_00554b89;
      local_24 = local_24 + 1;
      uVar26 = strtoul(local_24,(char **)0x0,10);
      *(ulong *)((int)_Memory + 0x54) = uVar26;
      iVar13 = 0;
      goto LAB_00554c08;
    }
    pcVar14 = local_30 + 3;
    iVar13 = *(int *)__mb_cur_max_exref;
    while( true ) {
      if (iVar13 == 1) {
        uVar32 = *(ushort *)(*(int *)pcVar8 + *pcVar14 * 2) & 8;
      }
      else {
        uVar32 = _isctype((int)*pcVar14,8);
        iVar13 = *(int *)pcVar6;
      }
      pcVar9 = _pctype_exref;
      if (uVar32 == 0) break;
      pcVar14 = pcVar14 + 1;
    }
    pcVar38 = pcVar14;
    while( true ) {
      if (iVar13 == 1) {
        uVar32 = *(ushort *)(*(int *)pcVar9 + *pcVar38 * 2) & 0x103;
      }
      else {
        uVar32 = _isctype((int)*pcVar38,0x103);
      }
      pcVar8 = _pctype_exref;
      if (uVar32 == 0) break;
      pcVar38 = pcVar38 + 1;
      iVar13 = *(int *)pcVar6;
    }
    iVar13 = (int)pcVar38 - (int)pcVar14;
    if (iVar13 != 0) {
      do {
        pcVar39 = pcVar38;
        pcVar38 = pcVar39 + 1;
        if (*(int *)pcVar6 == 1) {
          uVar32 = *(ushort *)(*(int *)pcVar8 + *pcVar38 * 2) & 8;
        }
        else {
          uVar32 = _isctype((int)*pcVar38,8);
        }
      } while (uVar32 != 0);
      iVar18 = strncmp("index:",pcVar38,6);
      pcVar8 = _pctype_exref;
      if (iVar18 == 0) {
        pcVar39 = pcVar39 + 7;
        while( true ) {
          if (*(int *)pcVar6 == 1) {
            uVar32 = *(ushort *)(*(int *)pcVar8 + *pcVar39 * 2) & 8;
          }
          else {
            uVar32 = _isctype((int)*pcVar39,8);
          }
          if (uVar32 == 0) break;
          pcVar39 = pcVar39 + 1;
        }
        if ((int)*pcVar39 - 0x30U < 10) {
          uVar32 = atoi(pcVar39);
          puVar41 = (uint *)((int)_Memory + 0x5c);
          if (uVar32 < *(uint *)((int)_Memory + 0x5c)) {
LAB_00555c97:
            iVar18 = uVar32 * 0x14;
            pvVar22 = *(void **)(*(int *)((int)_Memory + 0x58) + iVar18);
            if (pvVar22 != (void *)0x0) {
              free(pvVar22);
            }
            puVar16 = (undefined4 *)(iVar18 + *(int *)((int)_Memory + 0x58));
            pvVar22 = malloc(iVar13 + 1);
            *puVar16 = pvVar22;
            if (pvVar22 != (void *)0x0) {
              *(undefined1 *)((int)pvVar22 + iVar13) = 0;
              pcVar38 = (char *)*puVar16;
              for (; iVar13 != 0; iVar13 = iVar13 + -1) {
                *pcVar38 = *pcVar14;
                pcVar14 = pcVar14 + 1;
                pcVar38 = pcVar38 + 1;
              }
              *(uint *)((int)_Memory + 0x60) = uVar32;
              FUN_0053cca8(0x29,4,"ID_VOBSUB_ID=%d\n",uVar32);
              FUN_0053cca8(0x29,4,"ID_VSID_%d_LANG=%s\n",uVar32,
                           *(undefined4 *)(*(int *)((int)_Memory + 0x58) + iVar18));
              FUN_0053cca8(0x23,6,"[vobsub] subtitle (vobsubid): %d language %s\n",uVar32,
                           *(undefined4 *)(*(int *)((int)_Memory + 0x58) + iVar18));
              iVar13 = 0;
              goto LAB_00554c08;
            }
            FUN_0053cca8(0x23,0,"vobsub_add_id: malloc failure");
          }
          else if (*(void **)((int)_Memory + 0x58) == (void *)0x0) {
            pvVar22 = malloc((uVar32 + 1) * 0x14);
            *(void **)((int)_Memory + 0x58) = pvVar22;
            if (pvVar22 != (void *)0x0) goto LAB_00555b70;
            FUN_0053cca8(0x23,1,"vobsub_ensure_spu_stream: malloc failure");
          }
          else {
            pvVar22 = realloc(*(void **)((int)_Memory + 0x58),(uVar32 + 1) * 0x14);
            if (pvVar22 != (void *)0x0) {
              *(void **)((int)_Memory + 0x58) = pvVar22;
LAB_00555b70:
              while (*puVar41 <= uVar32) {
                puVar16 = (undefined4 *)(*puVar41 * 0x14 + *(int *)((int)_Memory + 0x58));
                *puVar16 = 0;
                puVar16[1] = 0;
                puVar16[2] = 0;
                puVar16[3] = 0;
                puVar16[4] = 0;
                *puVar41 = *puVar41 + 1;
              }
              goto LAB_00555c97;
            }
            FUN_0053cca8(0x23,1,"vobsub_ensure_spu_stream: realloc failure");
          }
        }
      }
    }
    goto LAB_00554b89;
  }
  if (param_3 == 0) {
    free(pcVar11);
    free(_Memory);
    return (void *)0x0;
  }
  FUN_0053cca8(0x23,1,"VobSub: Can\'t open IDX file\n");
  local_34 = 0;
  local_3c = (void *)0x0;
LAB_00554c87:
  if (param_4 != (undefined4 *)0x0) {
    uVar15 = FUN_0054be44(_Memory,*(undefined4 *)((int)_Memory + 0x48),
                          *(undefined4 *)((int)_Memory + 0x4c),local_3c,local_34);
    *param_4 = uVar15;
  }
  if (local_3c != (void *)0x0) {
    free(local_3c);
  }
  strcpy(pcVar11,param_1);
  uVar32 = 0xffffffff;
  pcVar14 = pcVar11;
  do {
    if (uVar32 == 0) break;
    uVar32 = uVar32 - 1;
    cVar4 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar4 != '\0');
  builtin_strncpy(pcVar11 + (~uVar32 - 1),".sub",5);
  puVar16 = malloc(0x20);
  if (puVar16 != (undefined4 *)0x0) {
    puVar16[1] = 0;
    puVar16[2] = 0xffffffff;
    puVar16[3] = 0;
    puVar16[5] = 0;
    puVar16[4] = 0;
    puVar16[6] = 1;
    puVar16[7] = 0;
    pFVar12 = fopen(pcVar11,"rb");
    *puVar16 = pFVar12;
    if (pFVar12 != (FILE *)0x0) {
      local_4c = 0;
LAB_00554db4:
      if ((pFVar12->_flag & 0x10) == 0) {
        uVar32 = ftell(pFVar12);
        local_1f = 0;
        local_1e = 0;
        local_1d = 1;
        puVar16[2] = 0xffffffff;
        puVar16[5] = 0;
        pFVar25 = pFVar12;
        sVar17 = fread(&local_2c,4,1,pFVar12);
        if (sVar17 == 1) {
          uVar43 = 1;
          do {
            iVar13 = 3;
            pbVar19 = &local_2c;
            pbVar20 = &local_1f;
            do {
              if (iVar13 == 0) break;
              iVar13 = iVar13 + -1;
              uVar43 = *pbVar19 == *pbVar20;
              pbVar19 = pbVar19 + 1;
              pbVar20 = pbVar20 + 1;
            } while ((bool)uVar43);
            if ((bool)uVar43) goto LAB_00554f10;
            iVar13 = pFVar12->_cnt + -1;
            pFVar12->_cnt = iVar13;
            if (iVar13 < 0) {
              pbVar20 = (byte *)_filbuf(pFVar12);
              pbVar19 = pbVar20;
              if ((int)pbVar20 < 0) {
                bVar5 = (byte)pFVar12->_flag;
                goto joined_r0x00554e0c;
              }
            }
            else {
              pbVar20 = (byte *)(uint)(byte)*pFVar12->_ptr;
              pbVar19 = (byte *)(pFVar12->_ptr + 1);
              pFVar12->_ptr = (char *)pbVar19;
            }
            uVar43 = pbVar19 == (byte *)0x0;
            memmove(&local_2c,&local_2b,3);
            local_29 = (byte)pbVar20;
          } while( true );
        }
        goto LAB_00554e08;
      }
LAB_00554e12:
      iVar18 = *(int *)((int)_Memory + 0x5c);
      *(int *)((int)_Memory + 0x60) = iVar18;
      iVar27 = DAT_01a9aee4;
      iVar13 = iVar18 * 0x14;
      while( true ) {
        iVar13 = iVar13 + -0x14;
        iVar18 = iVar18 + -1;
        if (iVar18 == -1) break;
        iVar33 = *(int *)((int)_Memory + 0x58) + iVar13;
        *(undefined4 *)(iVar33 + 0x10) = 0;
        if ((iVar18 == iVar27) || (*(int *)(iVar33 + 0xc) != 0)) {
          *(int *)((int)_Memory + 100) = *(int *)((int)_Memory + 100) + 1;
        }
      }
      *(undefined4 *)((int)_Memory + 0x60) = 0xffffffff;
      if ((void *)puVar16[3] != (void *)0x0) {
        free((void *)puVar16[3]);
      }
      fclose(pFVar12);
      free(puVar16);
      goto LAB_00554d38;
    }
    perror("fopen Vobsub file failed");
    free(puVar16);
  }
  if (param_3 == 0) {
    free(pcVar11);
    free(_Memory);
    return (void *)0x0;
  }
  FUN_0053cca8(0x23,1,"VobSub: Can\'t open SUB file\n");
LAB_00554d38:
  free(pcVar11);
  return _Memory;
LAB_00554b62:
  pcVar38 = pcVar14;
  if ((int)*pcVar14 - 0x30U < 10) {
    do {
      pcVar39 = pcVar38;
      pcVar38 = pcVar39 + 1;
    } while ((int)*pcVar38 - 0x30U < 10);
    if (((int)pcVar38 - (int)pcVar14 == 2) && (iVar13 = atoi(pcVar14), *pcVar38 == ':')) {
      pcVar39 = pcVar39 + 2;
      for (pcVar14 = pcVar39; (int)*pcVar14 - 0x30U < 10; pcVar14 = pcVar14 + 1) {
      }
      if (((int)pcVar14 - (int)pcVar39 == 2) && (iVar18 = atoi(pcVar39), *pcVar14 == ':')) {
        pcVar14 = pcVar14 + 1;
        for (pcVar38 = pcVar14; (int)*pcVar38 - 0x30U < 10; pcVar38 = pcVar38 + 1) {
        }
        if (((int)pcVar38 - (int)pcVar14 == 2) && (iVar27 = atoi(pcVar14), *pcVar38 == ':')) {
          pcVar38 = pcVar38 + 1;
          for (pcVar14 = pcVar38; (int)*pcVar14 - 0x30U < 10; pcVar14 = pcVar14 + 1) {
          }
          if ((int)pcVar14 - (int)pcVar38 == 3) {
            iVar33 = atoi(pcVar38);
            if (*pcVar14 == ',') {
              do {
                pcVar38 = pcVar14;
                pcVar14 = pcVar38 + 1;
                if (*(int *)__mb_cur_max_exref == 1) {
                  uVar32 = *(ushort *)(*(int *)pcVar7 + *pcVar14 * 2) & 8;
                }
                else {
                  uVar32 = _isctype((int)*pcVar14,8);
                }
              } while (uVar32 != 0);
              iVar28 = strncmp("filepos:",pcVar14,8);
              if (iVar28 == 0) {
                pcVar38 = pcVar38 + 9;
                while( true ) {
                  if (*(int *)__mb_cur_max_exref == 1) {
                    uVar32 = *(ushort *)(*(int *)pcVar7 + *pcVar38 * 2) & 8;
                  }
                  else {
                    uVar32 = _isctype((int)*pcVar38,8);
                  }
                  if (uVar32 == 0) break;
                  pcVar38 = pcVar38 + 1;
                }
                if (*(int *)__mb_cur_max_exref == 1) {
                  uVar32 = *(ushort *)(*(int *)pcVar7 + *pcVar38 * 2) & 0x80;
                }
                else {
                  uVar32 = _isctype((int)*pcVar38,0x80);
                }
                if (uVar32 != 0) {
                  lVar21 = strtol(pcVar38,(char **)0x0,0x10);
                  iVar28 = *(int *)((int)_Memory + 0x40);
                  if (*(int *)((int)_Memory + 0x58) == 0) {
                    FUN_0053cca8(0x23,2,
                                 "[vobsub] warning, binning some index entries.  Check your index file\n"
                                );
                  }
                  else {
                    iVar36 = *(int *)((int)_Memory + 0x58) + *(int *)((int)_Memory + 0x60) * 0x14;
                    iVar35 = *(int *)(iVar36 + 0xc);
                    if (iVar35 + 1U <= *(uint *)(iVar36 + 8)) {
LAB_00555e87:
                      piVar29 = (int *)(iVar35 * 0x18 + *(int *)(iVar36 + 4));
                      piVar29[4] = 0;
                      piVar29[5] = 0;
                      *(int *)(iVar36 + 0xc) = iVar35 + 1;
                      piVar29[2] = lVar21;
                      piVar29[3] = lVar21 >> 0x1f;
                      iVar36 = -1;
                      iVar33 = ((iVar13 * 0x3c + iVar18) * 0x3c + iVar27) * 1000 + iVar28 + iVar33;
                      if (-1 < iVar33) {
                        iVar36 = iVar33 * 0x5a;
                      }
                      *piVar29 = iVar36;
                      iVar13 = 0;
                      goto LAB_00554c08;
                    }
                    if (*(void **)(iVar36 + 4) == (void *)0x0) {
                      pvVar22 = malloc(0x18);
                      *(void **)(iVar36 + 4) = pvVar22;
                      if (pvVar22 != (void *)0x0) {
                        *(undefined4 *)(iVar36 + 8) = 1;
                        iVar35 = *(int *)(iVar36 + 0xc);
                        goto LAB_00555e87;
                      }
                      FUN_0053cca8(0x23,0,"malloc failure");
                    }
                    else {
                      pvVar22 = realloc(*(void **)(iVar36 + 4),*(uint *)(iVar36 + 8) * 0x30);
                      if (pvVar22 != (void *)0x0) {
                        *(void **)(iVar36 + 4) = pvVar22;
                        *(int *)(iVar36 + 8) = *(int *)(iVar36 + 8) << 1;
                        iVar35 = *(int *)(iVar36 + 0xc);
                        goto LAB_00555e87;
                      }
                      FUN_0053cca8(0x23,0,"realloc failure");
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00554b89:
  FUN_0053cca8(0x23,1,"ERROR in %s",local_30);
  iVar13 = -1;
  goto LAB_00554c08;
LAB_00554f10:
  if (local_29 == 0xba) {
    iVar13 = pFVar12->_cnt + -1;
    pFVar12->_cnt = iVar13;
    if (iVar13 < 0) {
      pFVar31 = (FILE *)_filbuf(pFVar12);
      if ((int)pFVar31 < 0) goto LAB_00554e08;
    }
    else {
      pFVar31 = (FILE *)(uint)(byte)*pFVar12->_ptr;
      pFVar12->_ptr = pFVar12->_ptr + 1;
    }
    if (((uint)pFVar31 & 0xc0) == 0x40) {
      iVar13 = fseek(pFVar12,9,1);
    }
    else {
      if (((uint)pFVar31 & 0xf0) != 0x20) {
        FUN_0053cca8(0x23,1,"VobSub: Unsupported MPEG version: 0x%02x\n",pFVar31);
        pFVar25 = pFVar31;
        goto LAB_00554e08;
      }
      iVar13 = fseek(pFVar12,7,1);
    }
    if (iVar13 != 0) goto LAB_00554e08;
    if (puVar16[6] == 0) {
      puVar16[7] = 1;
    }
    goto LAB_00554f68;
  }
  if (local_29 < 0xbb) {
    if (local_29 == 0xb9) goto LAB_00554f68;
  }
  else {
    if (local_29 == 0xbd) {
      pFVar25 = pFVar12;
      sVar17 = fread(&local_2c,2,1,pFVar12);
      bVar10 = local_2b;
      bVar5 = local_2c;
      if (sVar17 != 1) goto LAB_00554e08;
      puVar16[6] = 0;
      lVar21 = ftell(pFVar12);
      iVar13 = pFVar12->_cnt + -1;
      pFVar12->_cnt = iVar13;
      if (iVar13 < 0) {
        uVar37 = _filbuf(pFVar12);
        if ((int)uVar37 < 0) goto LAB_00554e08;
      }
      else {
        uVar37 = (uint)(byte)*pFVar12->_ptr;
        pFVar12->_ptr = pFVar12->_ptr + 1;
      }
      if ((uVar37 & 0xc0) == 0x40) {
        iVar13 = pFVar12->_cnt + -1;
        pFVar12->_cnt = iVar13;
        if (iVar13 < 0) {
          iVar13 = _filbuf(pFVar12);
          if (iVar13 < 0) goto LAB_00554e08;
          iVar13 = pFVar12->_cnt;
        }
        else {
          pFVar12->_ptr = pFVar12->_ptr + 1;
        }
        pFVar12->_cnt = iVar13 + -1;
        if (iVar13 + -1 < 0) {
          uVar37 = _filbuf(pFVar12);
          if ((int)uVar37 < 0) goto LAB_00554e08;
        }
        else {
          uVar37 = (uint)(byte)*pFVar12->_ptr;
          pFVar12->_ptr = pFVar12->_ptr + 1;
        }
      }
      if (((uVar37 & 0xf0) == 0x20) || ((uVar37 & 0xf0) == 0x30)) goto LAB_00555a7c;
      if ((uVar37 & 0xc0) == 0x80) {
        iVar13 = pFVar12->_cnt + -1;
        pFVar12->_cnt = iVar13;
        if (iVar13 < 0) {
          local_3c = (void *)_filbuf(pFVar12);
          if (-1 < (int)local_3c) {
            iVar13 = pFVar12->_cnt;
            pFVar31 = pFVar25;
            goto LAB_00555f82;
          }
        }
        else {
          local_3c = (void *)(uint)(byte)*pFVar12->_ptr;
          pFVar12->_ptr = pFVar12->_ptr + 1;
          pFVar31 = pFVar25;
LAB_00555f82:
          pFVar12->_cnt = iVar13 + -1;
          if (iVar13 + -1 < 0) {
            pFVar25 = (FILE *)_filbuf(pFVar12);
            if ((int)pFVar25 < 0) {
              pFVar12 = (FILE *)*puVar16;
              pFVar25 = pFVar31;
              goto LAB_00554e08;
            }
          }
          else {
            pFVar25 = (FILE *)(uint)(byte)*pFVar12->_ptr;
            pFVar12->_ptr = pFVar12->_ptr + 1;
          }
          lVar30 = ftell(pFVar12);
          uVar37 = (int)&pFVar25->_ptr + lVar30;
          uVar40 = lVar21 + (uint)CONCAT11(bVar5,bVar10);
          if (uVar37 <= uVar40) {
            if (((uint)local_3c & 0xc0) == 0x80) {
              pFVar31 = pFVar12;
              sVar17 = fread(&local_2c,5,1,pFVar12);
              if (sVar17 != 1) {
                pFVar12 = (FILE *)*puVar16;
                pFVar25 = pFVar31;
                goto LAB_00554e08;
              }
              if ((((local_2c & 0xf1) == 0x21) && ((local_2a & 1) != 0)) && ((local_28 & 1) != 0)) {
                puVar16[1] = (uint)local_29 << 7 | (uint)local_2b << 0x16 | (uint)(local_28 >> 1) |
                             (local_2c & 0xe) << 0x1d | (local_2a & 0xfe) << 0xe;
              }
              else {
                pFVar31 = (FILE *)(uint)local_2c;
                FUN_0053cca8(0x23,1,"vobsub PTS error: 0x%02x %02x%02x %02x%02x \n",pFVar31,local_2b
                             ,local_2a,local_29,local_28);
                puVar16[1] = 0;
              }
            }
            pFVar12 = (FILE *)*puVar16;
            fseek(pFVar12,uVar37,0);
            iVar13 = pFVar12->_cnt + -1;
            pFVar12->_cnt = iVar13;
            if (iVar13 < 0) {
              pFVar25 = (FILE *)_filbuf(pFVar12);
              puVar16[2] = pFVar25;
              if ((int)pFVar25 < 0) {
                FUN_0053cca8(0x23,1,"Bogus aid %d\n",pFVar25);
                goto LAB_00554e08;
              }
            }
            else {
              bVar5 = *pFVar12->_ptr;
              pFVar12->_ptr = pFVar12->_ptr + 1;
              puVar16[2] = (uint)bVar5;
            }
            lVar21 = ftell(pFVar12);
            uVar40 = uVar40 - lVar21;
            puVar16[5] = uVar40;
            if ((uint)puVar16[4] < uVar40) {
              if ((void *)puVar16[3] != (void *)0x0) {
                free((void *)puVar16[3]);
              }
              pvVar22 = malloc(uVar40);
              puVar16[3] = pvVar22;
              if (pvVar22 != (void *)0x0) {
                puVar16[4] = uVar40;
                goto LAB_00556058;
              }
            }
            else {
LAB_00556058:
              if ((void *)puVar16[3] != (void *)0x0) {
                pFVar25 = pFVar12;
                sVar17 = fread((void *)puVar16[3],uVar40,1,pFVar12);
                if (sVar17 != 1) {
                  FUN_0053cca8(0x23,1,"fread failure");
                  puVar16[5] = 0;
                  goto LAB_00554e08;
                }
                goto LAB_00555064;
              }
            }
            FUN_0053cca8(0x23,0,"malloc failure");
            puVar16[4] = 0;
            puVar16[5] = 0;
            pFVar12 = (FILE *)*puVar16;
            pFVar25 = pFVar31;
            goto LAB_00554e08;
          }
          FUN_0053cca8(0x23,1,"Invalid header length: %d (total length: %d, idx: %d, dataidx: %d)\n"
                       ,pFVar25,(uint)CONCAT11(bVar5,bVar10),lVar21,uVar37);
        }
        pFVar12 = (FILE *)*puVar16;
        goto LAB_00554e08;
      }
      uVar40 = puVar16[5];
LAB_00555064:
      if ((uVar40 == 0) || ((puVar16[2] & 0xe0) != 0x20)) goto LAB_00554f68;
      uVar40 = puVar16[2] & 0x1f;
      uVar37 = *(uint *)((int)_Memory + 0x5c);
      if (uVar40 < uVar37) {
        pvVar22 = *(void **)((int)_Memory + 0x58);
      }
      else if (*(void **)((int)_Memory + 0x58) == (void *)0x0) {
        pvVar22 = malloc((uVar40 * 5 + 5) * 4);
        *(void **)((int)_Memory + 0x58) = pvVar22;
        if (pvVar22 == (void *)0x0) {
          FUN_0053cca8(0x23,1,"vobsub_ensure_spu_stream: malloc failure");
          goto LAB_00555850;
        }
LAB_005550ce:
        iVar13 = *(int *)((int)_Memory + 0x58);
        do {
          puVar3 = (undefined4 *)(iVar13 + uVar37 * 0x14);
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          uVar37 = *(uint *)((int)_Memory + 0x5c) + 1;
          *(uint *)((int)_Memory + 0x5c) = uVar37;
        } while (uVar37 <= uVar40);
      }
      else {
        pvVar22 = realloc(*(void **)((int)_Memory + 0x58),(uVar40 * 5 + 5) * 4);
        if (pvVar22 == (void *)0x0) {
          FUN_0053cca8(0x23,1,"vobsub_ensure_spu_stream: realloc failure");
LAB_00555850:
          FUN_0053cca8(0x23,2,"don\'t know what to do with subtitle #%u\n",uVar40);
          goto LAB_00554f68;
        }
        *(void **)((int)_Memory + 0x58) = pvVar22;
        uVar37 = *(uint *)((int)_Memory + 0x5c);
        if (uVar37 <= uVar40) goto LAB_005550ce;
      }
      uVar37 = *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0xc);
      if (uVar37 == 0) {
        iVar13 = 0;
        if (*(int *)((int)pvVar22 + uVar40 * 0x14 + 8) == 0) {
          pvVar23 = *(void **)((int)pvVar22 + uVar40 * 0x14 + 4);
          if (pvVar23 == (void *)0x0) {
            pvVar23 = malloc(0x18);
            *(void **)((int)pvVar22 + uVar40 * 0x14 + 4) = pvVar23;
            if (pvVar23 == (void *)0x0) {
              FUN_0053cca8(0x23,0,"malloc failure");
              goto LAB_00555a7c;
            }
            *(undefined4 *)((int)pvVar22 + uVar40 * 0x14 + 8) = 1;
          }
          else {
            pvVar23 = realloc(pvVar23,0);
            if (pvVar23 == (void *)0x0) {
              FUN_0053cca8(0x23,0,"realloc failure");
LAB_00555a7c:
                    /* WARNING: Subroutine does not return */
              abort();
            }
            *(void **)((int)pvVar22 + uVar40 * 0x14 + 4) = pvVar23;
            piVar29 = (int *)((int)pvVar22 + uVar40 * 0x14 + 8);
            *piVar29 = *piVar29 << 1;
            iVar13 = *(int *)((int)pvVar22 + uVar40 * 0x14 + 0xc);
          }
        }
        else {
          pvVar23 = *(void **)((int)pvVar22 + uVar40 * 0x14 + 4);
        }
        puVar3 = (undefined4 *)((int)pvVar23 + iVar13 * 0x18);
        *puVar3 = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        uVar37 = iVar13 + 1;
        *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0xc) = uVar37;
      }
      uVar24 = *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0x10);
      uVar34 = uVar24 + 1;
      if (uVar34 < uVar37) {
        iVar33 = (int)uVar32 >> 0x1f;
        iVar18 = *(int *)((int)pvVar22 + uVar40 * 0x14 + 4);
        iVar13 = iVar18 + uVar34 * 0x18;
        iVar27 = *(int *)(iVar13 + 0xc);
        if ((iVar27 < iVar33) || ((iVar27 <= iVar33 && (*(uint *)(iVar13 + 8) <= uVar32)))) {
          puVar41 = (uint *)(iVar18 + 0x38 + uVar24 * 0x18);
          uVar1 = uVar24 + 2;
          uVar24 = uVar34;
          for (uVar34 = uVar1; uVar34 < uVar37; uVar34 = uVar34 + 1) {
            uVar1 = *puVar41;
            puVar2 = puVar41 + 1;
            puVar41 = puVar41 + 6;
            if ((iVar33 <= (int)*puVar2) && ((iVar33 < (int)*puVar2 || (uVar32 < uVar1)))) {
              *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0x10) = uVar24;
              goto LAB_00555158;
            }
            uVar24 = uVar34;
          }
          *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0x10) = uVar24;
        }
      }
LAB_00555158:
      if (uVar37 <= uVar24) goto LAB_00554f68;
      pvVar23 = *(void **)((int)pvVar22 + uVar40 * 0x14 + 4);
      if (*(int *)((int)pvVar23 + uVar24 * 0x18 + 0x14) == 0) {
        piVar29 = (int *)((int)pvVar23 + uVar24 * 0x18);
        iVar13 = *piVar29;
      }
      else {
        uVar32 = *(uint *)((int)pvVar22 + uVar40 * 0x14 + 8);
        if (uVar32 < uVar37 + 1) {
          if (pvVar23 == (void *)0x0) {
            pvVar23 = malloc(0x18);
            *(void **)((int)pvVar22 + uVar40 * 0x14 + 4) = pvVar23;
            if (pvVar23 == (void *)0x0) {
              FUN_0053cca8(0x23,0,"malloc failure");
              goto LAB_00555b06;
            }
            *(undefined4 *)((int)pvVar22 + uVar40 * 0x14 + 8) = 1;
            uVar37 = *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0xc);
            uVar24 = *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0x10);
            uVar34 = uVar24 + 1;
            goto LAB_005551b5;
          }
          pvVar23 = realloc(pvVar23,uVar32 * 0x30);
          if (pvVar23 != (void *)0x0) {
            *(void **)((int)pvVar22 + uVar40 * 0x14 + 4) = pvVar23;
            piVar29 = (int *)((int)pvVar22 + uVar40 * 0x14 + 8);
            *piVar29 = *piVar29 << 1;
            uVar37 = *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0xc);
            uVar24 = *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0x10);
            uVar34 = uVar24 + 1;
            goto LAB_005551b5;
          }
          FUN_0053cca8(0x23,0,"realloc failure");
LAB_00555b06:
          pvVar23 = *(void **)((int)pvVar22 + uVar40 * 0x14 + 4);
          uVar24 = *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0x10);
        }
        else {
LAB_005551b5:
          memmove((void *)((int)pvVar23 + uVar24 * 0x18 + 0x30),
                  (void *)((int)pvVar23 + uVar34 * 0x18),(uVar37 - uVar24) * 0x18 - 0x18);
          pvVar23 = *(void **)((int)pvVar22 + uVar40 * 0x14 + 4);
          iVar13 = *(int *)((int)pvVar22 + uVar40 * 0x14 + 0x10);
          puVar3 = (undefined4 *)((int)pvVar23 + iVar13 * 0x18);
          piVar29 = (int *)((int)pvVar22 + uVar40 * 0x14 + 0xc);
          *piVar29 = *piVar29 + 1;
          uVar24 = iVar13 + 1;
          *(uint *)((int)pvVar22 + uVar40 * 0x14 + 0x10) = uVar24;
          puVar3[10] = 0;
          puVar3[0xb] = 0;
          puVar3[6] = *puVar3;
          puVar3[8] = puVar3[2];
          puVar3[9] = puVar3[3];
        }
        piVar29 = (int *)((int)pvVar23 + uVar24 * 0x18);
        iVar13 = local_4c + puVar16[1];
        *piVar29 = iVar13;
      }
      if (iVar13 != -1) {
        if (*(uint *)((int)pvVar22 + uVar40 * 0x14 + 0xc) < 2) {
          *piVar29 = puVar16[1];
        }
        else {
          local_4c = iVar13 - puVar16[1];
        }
        if ((puVar16[7] != 0) && (uVar24 != 0)) {
          *piVar29 = *(int *)((int)pvVar23 + (uVar24 * 3 + -3) * 8);
        }
        puVar16[7] = 0;
        piVar29[5] = puVar16[3];
        piVar29[4] = puVar16[5];
        puVar16[3] = 0;
        puVar16[4] = 0;
        puVar16[5] = 0;
        pFVar12 = (FILE *)*puVar16;
        goto LAB_00554db4;
      }
      goto LAB_00554f68;
    }
    if (local_29 == 0xbe) {
      pFVar25 = pFVar12;
      sVar17 = fread(&local_2c,2,1,pFVar12);
      if ((sVar17 == 1) &&
         ((CONCAT11(local_2c,local_2b) == 0 ||
          (iVar13 = fseek(pFVar12,(uint)CONCAT11(local_2c,local_2b),1), iVar13 == 0)))) {
        puVar16[6] = 1;
        pFVar12 = (FILE *)*puVar16;
        goto LAB_00554db4;
      }
      goto LAB_00554e08;
    }
  }
  if ((byte)(local_29 + 0x40) < 0x30) {
    pFVar25 = pFVar12;
    sVar17 = fread(&local_2c,2,1,pFVar12);
    if ((sVar17 == 1) &&
       ((CONCAT11(local_2c,local_2b) == 0 ||
        (iVar13 = fseek(pFVar12,(uint)CONCAT11(local_2c,local_2b),1), iVar13 == 0)))) {
LAB_00554f68:
      pFVar12 = (FILE *)*puVar16;
      goto LAB_00554db4;
    }
  }
  else {
    pFVar25 = (FILE *)(uint)local_2c;
    FUN_0053cca8(0x23,1,"unknown header 0x%02X%02X%02X%02X\n",pFVar25,local_2b,local_2a,local_29);
  }
LAB_00554e08:
  bVar5 = (byte)pFVar12->_flag;
joined_r0x00554e0c:
  if ((bVar5 & 0x10) == 0) {
    FUN_0053cca8(0x23,1,"VobSub: mpeg_run error\n",pFVar25);
  }
  goto LAB_00554e12;
}


