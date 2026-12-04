/* FUN_00496fb8 @ 00496fb8  depth=1 */

undefined4 FUN_00496fb8(int param_1,int param_2)

{
  size_t _Size;
  uint uVar1;
  int iVar2;
  FILE *_File;
  undefined1 *_Str;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  size_t sVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *local_24;
  
  iVar2 = param_2 * 0x10 + DAT_0214abc4;
  uVar10 = *(uint *)(iVar2 + 8);
  iVar4 = *(int *)(iVar2 + 0xc);
  _Size = *(size_t *)(iVar2 + 4);
  _File = fopen("1st.cs","wb");
  if (_File == (FILE *)0x0) {
    return 0;
  }
  _Str = malloc(_Size);
  iVar8 = *(int *)(param_1 + 0x40);
  uVar1 = *(uint *)(iVar8 + 0x30);
  iVar2 = *(int *)(iVar8 + 0x34);
  if ((iVar2 < iVar4) ||
     (((iVar2 <= iVar4 && (uVar1 <= uVar10)) ||
      (uVar5 = *(uint *)(iVar8 + 0x28) - uVar1,
      (int)((-(uint)(*(uint *)(iVar8 + 0x28) < uVar1) - iVar2) + iVar4 + (uint)CARRY4(uVar5,uVar10))
      < 0)))) {
    FUN_00559924(iVar8,uVar10,iVar4);
    iVar8 = *(int *)(param_1 + 0x40);
  }
  else {
    *(uint *)(iVar8 + 0x24) = uVar5 + uVar10;
  }
  if (0 < (int)_Size) {
    uVar10 = *(uint *)(iVar8 + 0x24);
    sVar7 = _Size;
    local_24 = _Str;
    do {
      sVar3 = *(uint *)(iVar8 + 0x28) - uVar10;
      if (sVar3 == 0) {
        iVar4 = FUN_00559884(iVar8);
        if (iVar4 == 0) break;
        uVar10 = *(uint *)(iVar8 + 0x24);
        sVar3 = *(uint *)(iVar8 + 0x28) - uVar10;
        if (*(uint *)(iVar8 + 0x28) < uVar10) goto LAB_004970a2;
      }
      else if (*(uint *)(iVar8 + 0x28) < uVar10) {
LAB_004970a2:
        FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
        uVar10 = *(uint *)(iVar8 + 0x24);
      }
      if ((int)sVar7 < (int)sVar3) {
        sVar3 = sVar7;
      }
      puVar9 = (undefined1 *)(uVar10 + iVar8 + 0x60);
      for (sVar6 = sVar3; sVar6 != 0; sVar6 = sVar6 - 1) {
        *local_24 = *puVar9;
        puVar9 = puVar9 + 1;
        local_24 = local_24 + 1;
      }
      uVar10 = *(int *)(iVar8 + 0x24) + sVar3;
      *(uint *)(iVar8 + 0x24) = uVar10;
      sVar7 = sVar7 - sVar3;
    } while (0 < (int)sVar7);
  }
  fwrite(_Str,1,_Size,_File);
  free(_Str);
  fclose(_File);
  return 1;
}


