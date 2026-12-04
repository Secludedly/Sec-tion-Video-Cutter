/* FUN_005c2bac @ 005c2bac  depth=0 */
/*   str: stream_read: WARNING! s->buf_pos>s->buf_len\n */

void FUN_005c2bac(int param_1,double param_2,uint param_3,int param_4,undefined4 param_5,int param_6
                 ,int param_7)

{
  longlong lVar1;
  double dVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uVar6;
  void *_Memory;
  void *_Memory_00;
  undefined1 *_Memory_01;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  int unaff_EDI;
  undefined1 *puVar14;
  float10 fVar15;
  float10 fVar16;
  double local_8c;
  int local_78;
  double local_54;
  undefined8 local_4c;
  int local_20 [4];
  
  iVar8 = *(int *)(param_1 + 0x6c);
  iVar11 = *(int *)(param_1 + 0x70);
  iVar7 = *(int *)(param_1 + 0x74);
  FUN_005d392c(param_1);
  if (iVar11 != 0) {
    FUN_004d9be8(iVar11);
  }
  if (iVar8 != 0) {
    FUN_004d9be8(iVar8);
  }
  if (iVar7 != 0) {
    FUN_004d9be8(iVar7);
  }
  iVar10 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(iVar10 + 0x48) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
  uVar13 = *(uint *)(iVar10 + 0x30);
  iVar3 = *(int *)(iVar10 + 0x34);
  if ((iVar3 < param_4) ||
     (((iVar3 <= param_4 && (uVar13 <= param_3)) ||
      (uVar6 = *(uint *)(iVar10 + 0x28) - uVar13,
      (int)((-(uint)(*(uint *)(iVar10 + 0x28) < uVar13) - iVar3) + param_4 +
           (uint)CARRY4(uVar6,param_3)) < 0)))) {
    FUN_00559924(iVar10,param_3,param_4);
  }
  else {
    *(uint *)(iVar10 + 0x24) = uVar6 + param_3;
  }
  local_20[0] = 0;
  _Memory = malloc(0x10000);
  if ((param_7 == 0x4134504d) || (param_7 == 0x4c34504d)) {
    uVar13 = FUN_00402a50(*(undefined4 *)(iVar8 + 0x68),_Memory,local_20);
    FUN_005d392c(param_1);
    if (iVar11 != 0) {
      FUN_004d9be8(iVar11);
    }
    FUN_004d9be8(iVar8);
    if (iVar7 != 0) {
      FUN_004d9be8(iVar7);
    }
    iVar10 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(iVar10 + 0x48) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
    uVar6 = *(uint *)(iVar10 + 0x30);
    iVar3 = *(int *)(iVar10 + 0x34);
    if (((iVar3 < param_4) || ((iVar3 <= param_4 && (uVar6 <= param_3)))) ||
       (uVar9 = *(uint *)(iVar10 + 0x28) - uVar6,
       (int)((-(uint)(*(uint *)(iVar10 + 0x28) < uVar6) - iVar3) + param_4 +
            (uint)CARRY4(uVar9,param_3)) < 0)) {
      FUN_00559924(iVar10,param_3,param_4);
    }
    else {
      *(uint *)(iVar10 + 0x24) = uVar9 + param_3;
    }
  }
  else {
    uVar13 = 0;
  }
  if (param_7 == 0x50) {
    FUN_004083f4(*(undefined4 *)(iVar8 + 0x68),0x10000,_Memory,local_20);
    FUN_0065bfa8(DAT_021451f8);
  }
  _Memory_00 = malloc(0x21200);
  DAT_021c17e4 = 0;
  DAT_021c17dc = 0;
  if (param_6 == 0) {
    bVar4 = true;
    do {
      local_78 = local_20[0];
      if (param_7 == 0x50) {
        unaff_EDI = FUN_0065f158(_Memory_00,0xffffffff);
        if (unaff_EDI == 0) goto LAB_005c34a4;
        fVar15 = (float10)((float)unaff_EDI / (float)(DAT_021c17e4 * DAT_021c17dc * 2));
      }
      else if ((param_7 == 0x4134504d) || (param_7 == 0x4c34504d)) {
        if ((uVar13 == 0) || (iVar10 = FUN_00403234(*(undefined4 *)(iVar8 + 0x68)), iVar10 == 0))
        goto LAB_005c3491;
        fVar15 = (float10)(1024.0 / (float)uVar13);
      }
      else {
        fVar15 = (float10)FUN_004060bc(**(undefined4 **)(iVar8 + 0x68),0x2000,
                                       (int)_Memory + local_20[0],local_20);
        if (fVar15 <= (float10)0) goto LAB_005c3491;
      }
      if (bVar4) {
        dVar2 = *(double *)(iVar8 + 0x10);
        local_8c = dVar2;
        local_54 = dVar2;
        if ((float10)param_2 < (float10)dVar2 + fVar15) {
          local_20[0] = 0;
          goto LAB_005c2e40;
        }
        local_4c = dVar2;
      }
      else {
        dVar2 = *(double *)(iVar8 + 0x10);
      }
      if ((byte)(local_54 < dVar2 |
                 (byte)((ushort)((ushort)(NAN(local_54) || NAN(dVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_54 == dVar2) << 0xe) >> 8)) != 0x40)
      goto LAB_005c2e38;
      fVar15 = (float10)local_4c + fVar15;
      local_4c = (double)fVar15;
      if (fVar15 <= (float10)param_2) {
        local_20[0] = 0;
        local_8c = (double)fVar15;
      }
      if (unaff_EDI == 0) goto LAB_005c2e40;
      bVar4 = false;
    } while( true );
  }
  bVar4 = true;
  if (param_7 == 0x50) goto LAB_005c3174;
LAB_005c30ae:
  local_78 = local_20[0];
  if ((param_7 == 0x4134504d) || (param_7 == 0x4c34504d)) {
    if ((uVar13 == 0) || (iVar10 = FUN_00403234(*(undefined4 *)(iVar8 + 0x68)), iVar10 == 0))
    goto LAB_005c3491;
    fVar15 = (float10)(1024.0 / (float)uVar13);
  }
  else {
    fVar15 = (float10)FUN_004060bc(**(undefined4 **)(iVar8 + 0x68),0x2000,(int)_Memory + local_20[0]
                                   ,local_20);
    if (fVar15 <= (float10)0) goto LAB_005c3491;
  }
  if (!bVar4) goto LAB_005c31bc;
  while( true ) {
    dVar2 = *(double *)(iVar8 + 0x10);
    local_8c = dVar2;
    local_54 = dVar2;
    if (param_2 <= dVar2) break;
    local_4c = dVar2;
    while( true ) {
      if ((byte)(local_54 < dVar2 |
                 (byte)((ushort)((ushort)(NAN(local_54) || NAN(dVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_54 == dVar2) << 0xe) >> 8)) != 0x40)
      goto LAB_005c2e38;
      fVar16 = (float10)local_4c;
      local_4c = (double)(fVar16 + fVar15);
      if ((float10)param_2 <= fVar16 + fVar15) goto LAB_005c2e40;
      if (unaff_EDI == 0) goto LAB_005c2e40;
      bVar4 = false;
      if (param_7 != 0x50) goto LAB_005c30ae;
LAB_005c3174:
      local_78 = local_20[0];
      unaff_EDI = FUN_0065f158(_Memory_00,0xffffffff);
      if (unaff_EDI == 0) goto LAB_005c34a4;
      fVar15 = (float10)((float)unaff_EDI / (float)(DAT_021c17e4 * DAT_021c17dc * 2));
      if (bVar4) break;
LAB_005c31bc:
      dVar2 = *(double *)(iVar8 + 0x10);
    }
  }
  local_20[0] = 0;
LAB_005c2e40:
  free(_Memory_00);
  if (param_7 == 0x50) {
LAB_005c34b9:
    FUN_0040841c();
LAB_005c2e63:
    if (param_7 == 0x4c34504d) goto LAB_005c331c;
  }
  else {
LAB_005c2e57:
    if (param_7 != 0x4134504d) goto LAB_005c2e63;
LAB_005c331c:
    FUN_004028f8(*(undefined4 *)(iVar8 + 0x68));
  }
  if (local_20[0] == 0) {
    FUN_005d6620(param_5,param_6,param_3,param_4);
LAB_005c306c:
    free(_Memory);
    return;
  }
  lVar1 = (longlong)ROUND((local_8c - local_54) * 90000.0);
  _Memory_01 = malloc(0x1000);
  FUN_005d58c8();
  FUN_005d5874();
  DAT_01a9b9c0 = 0xffffffff;
  DAT_01a9b9c4 = 0xffffffff;
  DAT_01a9b9c8 = param_3;
  DAT_01a9b9cc = param_4;
  FUN_005d6844(2);
  FUN_005d59c8();
  FUN_005d392c(param_1);
  if (iVar11 != 0) {
    FUN_004d9be8(iVar11);
  }
  if (iVar8 != 0) {
    FUN_004d9be8(iVar8);
  }
  if (iVar7 != 0) {
    FUN_004d9be8(iVar7);
  }
  iVar8 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(iVar8 + 0x48) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
  uVar5 = *(undefined8 *)(iVar8 + 0x30);
  if ((DAT_01a9b9cc <= *(int *)(iVar8 + 0x34)) &&
     ((DAT_01a9b9cc < *(int *)(iVar8 + 0x34) || (DAT_01a9b9c8 < *(uint *)(iVar8 + 0x30))))) {
    local_4c._0_4_ = (uint)uVar5;
    uVar6 = *(uint *)(iVar8 + 0x28) - (uint)local_4c;
    local_4c._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
    uVar13 = uVar6 + DAT_01a9b9c8;
    if (-1 < (int)((-(uint)(*(uint *)(iVar8 + 0x28) < (uint)local_4c) - local_4c._4_4_) +
                   DAT_01a9b9cc + (uint)CARRY4(uVar6,DAT_01a9b9c8))) {
      *(uint *)(iVar8 + 0x24) = uVar13;
      goto LAB_005c2f9b;
    }
  }
  FUN_00559924(iVar8,DAT_01a9b9c8,DAT_01a9b9cc);
  iVar8 = *(int *)(param_1 + 0x40);
  uVar13 = *(uint *)(iVar8 + 0x24);
LAB_005c2f9b:
  do {
    iVar11 = 0x1000;
    puVar14 = _Memory_01;
    do {
      iVar7 = *(uint *)(iVar8 + 0x28) - uVar13;
      if (iVar7 == 0) {
        iVar7 = FUN_00559884(iVar8);
        if (iVar7 == 0) {
          iVar11 = 0x1000 - iVar11;
          if (0 < iVar11) goto LAB_005c3225;
          goto LAB_005c3293;
        }
        uVar13 = *(uint *)(iVar8 + 0x24);
        iVar7 = *(uint *)(iVar8 + 0x28) - uVar13;
        if (*(uint *)(iVar8 + 0x28) < uVar13) goto LAB_005c3010;
      }
      else if (*(uint *)(iVar8 + 0x28) < uVar13) {
LAB_005c3010:
        FUN_0053cca8(7,2,"stream_read: WARNING! s->buf_pos>s->buf_len\n");
        uVar13 = *(uint *)(iVar8 + 0x24);
      }
      if (iVar11 < iVar7) {
        iVar7 = iVar11;
      }
      puVar12 = (undefined1 *)(uVar13 + iVar8 + 0x60);
      for (iVar10 = iVar7; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar14 = puVar14 + 1;
      }
      uVar13 = *(int *)(iVar8 + 0x24) + iVar7;
      *(uint *)(iVar8 + 0x24) = uVar13;
      iVar11 = iVar11 - iVar7;
    } while (0 < iVar11);
    iVar11 = 0x1000;
LAB_005c3225:
    iVar8 = FUN_005d71c0(param_5,param_6,_Memory_01,iVar11,1,DAT_02809160,lVar1,_Memory,local_20);
    if (iVar8 == 1) goto LAB_005c32e2;
    if (iVar11 != 0x1000) goto LAB_005c3293;
    iVar8 = *(int *)(param_1 + 0x40);
    uVar13 = *(uint *)(iVar8 + 0x24);
  } while( true );
LAB_005c3491:
  free(_Memory_00);
  goto LAB_005c2e57;
LAB_005c2e38:
  local_20[0] = local_78;
  goto LAB_005c2e40;
LAB_005c34a4:
  local_20[0] = 0;
  free(_Memory_00);
  goto LAB_005c34b9;
LAB_005c3293:
  FUN_005d71c0(param_5,param_6,0,0,1,DAT_02809160,lVar1,_Memory,local_20);
LAB_005c32e2:
  free(_Memory_01);
  FUN_005d6418(param_5,param_6,DAT_02809160);
  FUN_005d59c8();
  FUN_005d58c8();
  FUN_005d5874();
  goto LAB_005c306c;
}


