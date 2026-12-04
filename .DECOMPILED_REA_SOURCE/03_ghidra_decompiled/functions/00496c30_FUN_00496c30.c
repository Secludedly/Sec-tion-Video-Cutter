/* FUN_00496c30 @ 00496c30  depth=1 */

undefined4 FUN_00496c30(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  size_t _Size;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  FILE *_File;
  undefined1 *puVar8;
  undefined1 *puVar9;
  size_t sVar10;
  int iVar11;
  size_t sVar12;
  size_t sVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *local_24;
  
  iVar7 = param_2 * 0x10 + DAT_0214abc4;
  uVar15 = *(uint *)(iVar7 + 8);
  iVar11 = *(int *)(iVar7 + 0xc);
  _Size = *(size_t *)(iVar7 + 4);
  _File = fopen("1st.cs","wb");
  if (_File == (FILE *)0x0) {
    return 0;
  }
  if (DAT_0214abf8 != (void *)0x0) {
    free(DAT_0214abf8);
  }
  iVar7 = DAT_0214abb4;
  puVar8 = malloc(DAT_0214abbc + DAT_0214abb4 + 8);
  DAT_0214abf8 = puVar8;
  *puVar8 = (char)((uint)iVar7 >> 0x18);
  puVar8[1] = (char)((uint)iVar7 >> 0x10);
  puVar8[2] = (char)((uint)iVar7 >> 8);
  puVar8[3] = (char)iVar7;
  puVar9 = DAT_0214abb0;
  puVar8 = puVar8 + 4;
  for (; iVar14 = DAT_0214abbc, iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar9 = DAT_0214abf8 + DAT_0214abb4 + 4;
  *puVar9 = (char)((uint)DAT_0214abbc >> 0x18);
  puVar9[1] = (char)((uint)iVar14 >> 0x10);
  puVar9[2] = (char)((uint)iVar14 >> 8);
  puVar9[3] = (char)iVar14;
  puVar9 = DAT_0214abb8;
  puVar8 = DAT_0214abf8 + DAT_0214abb4 + 8;
  for (iVar7 = DAT_0214abbc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar8 = puVar8 + 1;
  }
  DAT_01a93fd8 = DAT_0214abb4 + DAT_0214abbc + 8;
  puVar9 = malloc(_Size);
  iVar14 = *(int *)(param_1 + 0x40);
  uVar4 = *(uint *)(iVar14 + 0x30);
  iVar7 = *(int *)(iVar14 + 0x34);
  if ((iVar7 < iVar11) ||
     (((iVar7 <= iVar11 && (uVar4 <= uVar15)) ||
      (uVar16 = *(uint *)(iVar14 + 0x28) - uVar4,
      (int)((-(uint)(*(uint *)(iVar14 + 0x28) < uVar4) - iVar7) + iVar11 +
           (uint)CARRY4(uVar16,uVar15)) < 0)))) {
    FUN_00559924(iVar14,uVar15,iVar11);
    iVar14 = *(int *)(param_1 + 0x40);
  }
  else {
    *(uint *)(iVar14 + 0x24) = uVar16 + uVar15;
  }
  if ((int)_Size < 1) {
LAB_00496e62:
    free(puVar9);
    fclose(_File);
  }
  else {
    uVar15 = *(uint *)(iVar14 + 0x24);
    sVar13 = _Size;
    local_24 = puVar9;
    do {
      sVar10 = *(uint *)(iVar14 + 0x28) - uVar15;
      if (sVar10 == 0) {
        iVar11 = FUN_00559884(iVar14);
        if (iVar11 == 0) break;
        uVar15 = *(uint *)(iVar14 + 0x24);
        sVar10 = *(uint *)(iVar14 + 0x28) - uVar15;
        if (*(uint *)(iVar14 + 0x28) < uVar15) goto LAB_00496dfa;
      }
      else if (*(uint *)(iVar14 + 0x28) < uVar15) {
LAB_00496dfa:
        FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
        uVar15 = *(uint *)(iVar14 + 0x24);
      }
      if ((int)sVar13 < (int)sVar10) {
        sVar10 = sVar13;
      }
      puVar8 = (undefined1 *)(uVar15 + iVar14 + 0x60);
      for (sVar12 = sVar10; sVar12 != 0; sVar12 = sVar12 - 1) {
        *local_24 = *puVar8;
        puVar8 = puVar8 + 1;
        local_24 = local_24 + 1;
      }
      uVar15 = *(int *)(iVar14 + 0x24) + sVar10;
      *(uint *)(iVar14 + 0x24) = uVar15;
      sVar13 = sVar13 - sVar10;
    } while (0 < (int)sVar13);
    bVar5 = false;
    iVar11 = 0;
    bVar6 = false;
    do {
      local_24 = (undefined1 *)(uint)(byte)puVar9[iVar11];
      bVar1 = puVar9[iVar11 + 1];
      bVar2 = puVar9[iVar11 + 2];
      bVar3 = puVar9[iVar11 + 3];
      if (bVar5) {
        bVar5 = true;
      }
      else {
        switch(CONCAT11(1,puVar9[iVar11 + 4]) & 0xff9f) {
        case 0x101:
        case 0x102:
        case 0x105:
        case 0x106:
          FUN_004e4634(DAT_0214abb0,DAT_0214abb4,_File);
          FUN_004e4634(DAT_0214abb8,DAT_0214abbc,_File);
          bVar5 = true;
          bVar6 = true;
          break;
        case 0x107:
          if (CONCAT11(1,puVar9[iVar11 + 4]) != 0x107) goto LAB_00496e62;
        }
      }
      sVar13 = ((uint)bVar3 | (int)local_24 << 0x18 | (uint)bVar1 << 0x10 | (uint)bVar2 << 8) + 4;
      fwrite(puVar9 + iVar11,1,sVar13,_File);
      iVar11 = iVar11 + sVar13;
    } while (iVar11 < (int)_Size);
    free(puVar9);
    fclose(_File);
    if (bVar6) {
      return 1;
    }
  }
  remove("1st.cs");
  return 0;
}


