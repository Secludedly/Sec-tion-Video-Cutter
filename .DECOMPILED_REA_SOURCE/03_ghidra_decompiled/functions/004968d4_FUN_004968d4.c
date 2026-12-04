/* FUN_004968d4 @ 004968d4  depth=1 */

undefined4 FUN_004968d4(int param_1,int param_2)

{
  size_t _Size;
  uint uVar1;
  int iVar2;
  FILE *_File;
  undefined1 *puVar3;
  undefined1 *puVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  size_t sVar8;
  size_t sVar9;
  int iVar10;
  uint uVar11;
  undefined1 *local_24;
  
  iVar2 = param_2 * 0x10 + DAT_0214abc4;
  uVar11 = *(uint *)(iVar2 + 8);
  iVar6 = *(int *)(iVar2 + 0xc);
  _Size = *(size_t *)(iVar2 + 4);
  _File = fopen("1st.cs","wb");
  if (_File == (FILE *)0x0) {
    return 0;
  }
  if (DAT_0214abf8 != (void *)0x0) {
    free(DAT_0214abf8);
  }
  iVar2 = DAT_0214abac;
  puVar3 = malloc(DAT_0214abb4 + DAT_0214abac + 0xc + DAT_0214abbc);
  DAT_0214abf8 = puVar3;
  *puVar3 = (char)((uint)iVar2 >> 0x18);
  puVar3[1] = (char)((uint)iVar2 >> 0x10);
  puVar3[2] = (char)((uint)iVar2 >> 8);
  puVar3[3] = (char)iVar2;
  puVar4 = DAT_0214aba8;
  puVar3 = puVar3 + 4;
  for (; iVar10 = DAT_0214abb4, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar4 = DAT_0214abf8 + DAT_0214abac + 4;
  *puVar4 = (char)((uint)DAT_0214abb4 >> 0x18);
  puVar4[1] = (char)((uint)iVar10 >> 0x10);
  puVar4[2] = (char)((uint)iVar10 >> 8);
  puVar4[3] = (char)iVar10;
  puVar4 = DAT_0214abb0;
  puVar3 = DAT_0214abf8 + DAT_0214abac + 8;
  for (iVar2 = DAT_0214abb4; iVar10 = DAT_0214abbc, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar4 = DAT_0214abf8 + DAT_0214abac + DAT_0214abb4 + 8;
  *puVar4 = (char)((uint)DAT_0214abbc >> 0x18);
  puVar4[1] = (char)((uint)iVar10 >> 0x10);
  puVar4[2] = (char)((uint)iVar10 >> 8);
  puVar4[3] = (char)iVar10;
  puVar4 = DAT_0214abb8;
  puVar3 = DAT_0214abf8 + DAT_0214abac + DAT_0214abb4 + 0xc;
  for (iVar2 = DAT_0214abbc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_01a93fd8 = DAT_0214abac + DAT_0214abb4 + 0xc + DAT_0214abbc;
  puVar4 = malloc(_Size);
  iVar10 = *(int *)(param_1 + 0x40);
  uVar1 = *(uint *)(iVar10 + 0x30);
  iVar2 = *(int *)(iVar10 + 0x34);
  if ((iVar2 < iVar6) ||
     (((iVar2 <= iVar6 && (uVar1 <= uVar11)) ||
      (uVar7 = *(uint *)(iVar10 + 0x28) - uVar1,
      (int)((-(uint)(*(uint *)(iVar10 + 0x28) < uVar1) - iVar2) + iVar6 + (uint)CARRY4(uVar7,uVar11)
           ) < 0)))) {
    FUN_00559924(iVar10,uVar11,iVar6);
    iVar10 = *(int *)(param_1 + 0x40);
  }
  else {
    *(uint *)(iVar10 + 0x24) = uVar7 + uVar11;
  }
  if (0 < (int)_Size) {
    uVar11 = *(uint *)(iVar10 + 0x24);
    sVar9 = _Size;
    local_24 = puVar4;
    do {
      sVar5 = *(uint *)(iVar10 + 0x28) - uVar11;
      if (sVar5 == 0) {
        iVar6 = FUN_00559884(iVar10);
        if (iVar6 == 0) break;
        uVar11 = *(uint *)(iVar10 + 0x24);
        sVar5 = *(uint *)(iVar10 + 0x28) - uVar11;
        if (*(uint *)(iVar10 + 0x28) < uVar11) goto LAB_00496af2;
      }
      else if (*(uint *)(iVar10 + 0x28) < uVar11) {
LAB_00496af2:
        FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
        uVar11 = *(uint *)(iVar10 + 0x24);
      }
      if ((int)sVar9 < (int)sVar5) {
        sVar5 = sVar9;
      }
      puVar3 = (undefined1 *)(uVar11 + iVar10 + 0x60);
      for (sVar8 = sVar5; sVar8 != 0; sVar8 = sVar8 - 1) {
        *local_24 = *puVar3;
        puVar3 = puVar3 + 1;
        local_24 = local_24 + 1;
      }
      uVar11 = *(int *)(iVar10 + 0x24) + sVar5;
      *(uint *)(iVar10 + 0x24) = uVar11;
      sVar9 = sVar9 - sVar5;
    } while (0 < (int)sVar9);
  }
  if ((puVar4[4] == '@') && (puVar4[5] == '\x01')) {
    free(puVar4);
    fclose(_File);
    remove("1st.cs");
    return 0;
  }
  FUN_004e4634(DAT_0214aba8,DAT_0214abac,_File);
  FUN_004e4634(DAT_0214abb0,DAT_0214abb4,_File);
  FUN_004e4634(DAT_0214abb8,DAT_0214abbc,_File);
  fwrite(puVar4,1,_Size,_File);
  free(puVar4);
  fclose(_File);
  return 1;
}


