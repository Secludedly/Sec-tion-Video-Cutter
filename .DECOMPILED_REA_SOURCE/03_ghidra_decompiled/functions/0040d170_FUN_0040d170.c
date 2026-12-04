/* FUN_0040d170 @ 0040d170  depth=1 */

uint FUN_0040d170(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t sVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined1 *puVar13;
  bool bVar14;
  float10 fVar15;
  uint local_4c;
  int local_48;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar10 = *(int *)(param_1 + 0x4c) * *(int *)(param_1 + 0x48);
  iVar2 = iVar10 * 0x10;
  fVar15 = (float10)FUN_005742ec(*(undefined4 *)(param_1 + 0x8c));
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar7 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x6c);
  iVar7 = iVar7 - iVar7 % iVar2;
  bVar1 = false;
  while( true ) {
    if (param_2 <= *(int *)(param_1 + 0x84)) {
      return 0;
    }
    if (bVar1) {
      local_48 = 2000;
    }
    else {
      local_48 = (int)ROUND((double)(param_2 - *(int *)(param_1 + 0x84)) / (double)fVar15 +
                            (double)(iVar10 * 0x200));
    }
    local_48 = local_48 - local_48 % iVar2;
    if (iVar7 < local_48) {
      local_48 = iVar7;
    }
    else {
      bVar1 = true;
    }
    iVar9 = *(int *)(param_1 + 0x70);
    iVar3 = *(int *)(param_1 + 0x44);
    piVar12 = &local_34;
    for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined1 *)piVar12 = 0;
      piVar12 = (int *)((int)piVar12 + 1);
    }
    local_28 = *(int *)(param_1 + 0x4c);
    local_24 = *(int *)(param_1 + 0x40);
    iVar8 = *(int *)(param_1 + 0x78);
    local_34 = iVar9;
    local_2c = iVar3;
    if (iVar8 < local_48 + -1 + *(int *)(param_1 + 0x6c)) {
                    /* WARNING: Subroutine does not return */
      assert("len-1 + sh->audio_out_minsize <= sh->a_buffer_size","libmpcodecs/dec_audio.c",0x18b);
    }
    iVar3 = *(int *)(param_1 + 0x74);
    if (iVar3 < local_48) break;
LAB_0040d310:
    local_4c = 0;
LAB_0040d31a:
    local_30 = local_48;
    FUN_005744e0(&local_34);
    puVar4 = (undefined4 *)FUN_00574274(*(undefined4 *)(param_1 + 0x8c),&local_34);
    if (puVar4 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 0x84);
    iVar9 = puVar4[1];
    sVar5 = iVar9 + iVar3;
    if (*(int *)(param_1 + 0x88) < (int)sVar5) {
      FUN_0053cca8(0xc,6,"Increasing filtered audio buffer size from %d to %d\n",
                   *(int *)(param_1 + 0x88),sVar5);
      if (*(void **)(param_1 + 0x80) == (void *)0x0) {
        pvVar6 = malloc(sVar5);
        *(void **)(param_1 + 0x80) = pvVar6;
      }
      else {
        pvVar6 = realloc(*(void **)(param_1 + 0x80),sVar5);
        *(void **)(param_1 + 0x80) = pvVar6;
      }
      *(size_t *)(param_1 + 0x88) = sVar5;
      iVar9 = puVar4[1];
      iVar3 = *(int *)(param_1 + 0x84);
    }
    else {
      pvVar6 = *(void **)(param_1 + 0x80);
    }
    puVar11 = (undefined1 *)*puVar4;
    puVar13 = (undefined1 *)((int)pvVar6 + iVar3);
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + puVar4[1];
    sVar5 = *(int *)(param_1 + 0x74) - local_48;
    *(size_t *)(param_1 + 0x74) = sVar5;
    memmove(*(void **)(param_1 + 0x70),(void *)((int)*(void **)(param_1 + 0x70) + local_48),sVar5);
    if (local_4c != 0) {
      return local_4c;
    }
  }
  do {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x90) + 0x14))
                      (param_1,iVar9 + iVar3,local_48 - iVar3,iVar8 - iVar3);
    if ((*(int *)(param_1 + 0x44) != local_2c) || (*(int *)(param_1 + 0x4c) != local_28)) {
      bVar14 = true;
      if (0 < iVar3) goto LAB_0040d285;
LAB_0040d2e0:
      local_4c = -(uint)!bVar14 | 0xfffffffe;
LAB_0040d2eb:
      local_48 = *(int *)(param_1 + 0x74);
      goto LAB_0040d31a;
    }
    bVar14 = *(int *)(param_1 + 0x40) != local_24;
    if (iVar3 < 1) goto LAB_0040d2e0;
LAB_0040d285:
    if (bVar14) {
      local_4c = 0xfffffffe;
      goto LAB_0040d2eb;
    }
    iVar3 = iVar3 + *(int *)(param_1 + 0x74);
    *(int *)(param_1 + 0x74) = iVar3;
    if (local_48 <= iVar3) goto LAB_0040d310;
    iVar9 = *(int *)(param_1 + 0x70);
    iVar8 = *(int *)(param_1 + 0x78);
  } while( true );
}


