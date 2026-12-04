/* FUN_005f9e58 @ 005f9e58  depth=0 */
/*   str: bmp buf alloc failed */
/*   str: bmp file %s open failed\n */

size_t FUN_005f9e58(char *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *_Memory;
  undefined1 *puVar3;
  FILE *_File;
  size_t sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int local_3c;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    iVar2 = param_5 * param_3;
    uVar7 = iVar2 + 3U & 0xfffffffc;
    iVar6 = param_4 * uVar7;
    sVar4 = iVar6 + 0x36;
    _Memory = malloc(sVar4);
    if (_Memory == (undefined1 *)0x0) {
      puts("bmp buf alloc failed");
    }
    else {
      *_Memory = 0x42;
      _Memory[1] = 0x4d;
      if (((uint)(_Memory + 2) & 3) == 0) {
        *(size_t *)(_Memory + 2) = sVar4;
      }
      else {
        local_20 = (undefined1)sVar4;
        _Memory[2] = local_20;
        uStack_1f = (undefined1)(sVar4 >> 8);
        _Memory[3] = uStack_1f;
        uStack_1e = (undefined1)(sVar4 >> 0x10);
        _Memory[4] = uStack_1e;
        uStack_1d = (undefined1)(sVar4 >> 0x18);
        _Memory[5] = uStack_1d;
      }
      _Memory[6] = 0;
      _Memory[7] = 0;
      _Memory[8] = 0;
      _Memory[9] = 0;
      if (((uint)(_Memory + 10) & 3) == 0) {
        *(undefined4 *)(_Memory + 10) = 0x36;
      }
      else {
        _Memory[10] = 0x36;
        _Memory[0xb] = 0;
        _Memory[0xc] = 0;
        _Memory[0xd] = 0;
      }
      if (((uint)(_Memory + 0xe) & 3) == 0) {
        *(undefined4 *)(_Memory + 0xe) = 0x28;
      }
      else {
        _Memory[0xe] = 0x28;
        _Memory[0xf] = 0;
        _Memory[0x10] = 0;
        _Memory[0x11] = 0;
      }
      if (((uint)(_Memory + 0x12) & 3) == 0) {
        *(int *)(_Memory + 0x12) = param_3;
      }
      else {
        local_20 = (undefined1)param_3;
        _Memory[0x12] = local_20;
        uStack_1f = (undefined1)((uint)param_3 >> 8);
        _Memory[0x13] = uStack_1f;
        uStack_1e = (undefined1)((uint)param_3 >> 0x10);
        _Memory[0x14] = uStack_1e;
        uStack_1d = (undefined1)((uint)param_3 >> 0x18);
        _Memory[0x15] = uStack_1d;
      }
      if (((uint)(_Memory + 0x16) & 3) == 0) {
        *(int *)(_Memory + 0x16) = param_4;
      }
      else {
        local_20 = (undefined1)param_4;
        _Memory[0x16] = local_20;
        uStack_1f = (undefined1)((uint)param_4 >> 8);
        _Memory[0x17] = uStack_1f;
        uStack_1e = (undefined1)((uint)param_4 >> 0x10);
        _Memory[0x18] = uStack_1e;
        uStack_1d = (undefined1)((uint)param_4 >> 0x18);
        _Memory[0x19] = uStack_1d;
      }
      _Memory[0x1a] = 1;
      _Memory[0x1b] = 0;
      _Memory[0x1c] = 0x18;
      _Memory[0x1d] = 0;
      if (((uint)(_Memory + 0x1e) & 3) == 0) {
        *(undefined4 *)(_Memory + 0x1e) = 0;
      }
      else {
        _Memory[0x1e] = 0;
        _Memory[0x1f] = 0;
        _Memory[0x20] = 0;
        _Memory[0x21] = 0;
      }
      if (((uint)(_Memory + 0x22) & 3) == 0) {
        *(int *)(_Memory + 0x22) = iVar6;
      }
      else {
        local_20 = (undefined1)iVar6;
        _Memory[0x22] = local_20;
        uStack_1f = (undefined1)((uint)iVar6 >> 8);
        _Memory[0x23] = uStack_1f;
        uStack_1e = (undefined1)((uint)iVar6 >> 0x10);
        _Memory[0x24] = uStack_1e;
        uStack_1d = (undefined1)((uint)iVar6 >> 0x18);
        _Memory[0x25] = uStack_1d;
      }
      if (((uint)(_Memory + 0x26) & 3) == 0) {
        *(undefined4 *)(_Memory + 0x26) = 0;
      }
      else {
        _Memory[0x26] = 0;
        _Memory[0x27] = 0;
        _Memory[0x28] = 0;
        _Memory[0x29] = 0;
      }
      if (((uint)(_Memory + 0x2a) & 3) == 0) {
        *(undefined4 *)(_Memory + 0x2a) = 0;
      }
      else {
        _Memory[0x2a] = 0;
        _Memory[0x2b] = 0;
        _Memory[0x2c] = 0;
        _Memory[0x2d] = 0;
      }
      if (((uint)(_Memory + 0x2e) & 3) == 0) {
        *(undefined4 *)(_Memory + 0x2e) = 0;
      }
      else {
        _Memory[0x2e] = 0;
        _Memory[0x2f] = 0;
        _Memory[0x30] = 0;
        _Memory[0x31] = 0;
      }
      if (((uint)(_Memory + 0x32) & 3) == 0) {
        *(undefined4 *)(_Memory + 0x32) = 0;
      }
      else {
        _Memory[0x32] = 0;
        _Memory[0x33] = 0;
        _Memory[0x34] = 0;
        _Memory[0x35] = 0;
      }
      if (0 < param_4) {
        local_34 = _Memory + 0x36;
        iVar6 = uVar7 - iVar2;
        local_30 = (undefined1 *)(param_2 + (param_4 + -1) * iVar2);
        local_3c = 0;
        while( true ) {
          if (0 < param_3) {
            iVar5 = 0;
            puVar3 = local_30;
            do {
              uVar1 = *puVar3;
              *puVar3 = puVar3[2];
              puVar3[2] = uVar1;
              puVar3 = puVar3 + param_5;
              iVar5 = iVar5 + 1;
            } while (iVar5 != param_3);
          }
          puVar3 = local_30;
          puVar8 = local_34;
          for (iVar5 = iVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar8 = puVar8 + 1;
          }
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          local_3c = local_3c + 1;
          if (param_4 <= local_3c) break;
          local_34 = local_34 + iVar6 + iVar2;
          local_30 = local_30 + -iVar2;
        }
      }
      _File = fopen(param_1,"wb");
      if (_File != (FILE *)0x0) {
        sVar4 = fwrite(_Memory,1,sVar4,_File);
        fclose(_File);
        free(_Memory);
        return sVar4;
      }
      free(_Memory);
      printf("bmp file %s open failed\n",param_1);
    }
  }
  return 0xffffffff;
}


