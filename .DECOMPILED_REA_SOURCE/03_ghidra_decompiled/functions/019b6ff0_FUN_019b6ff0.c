/* FUN_019b6ff0 @ 019b6ff0  depth=2 */

void FUN_019b6ff0(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  FILE *_File;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  uint local_358;
  char local_354;
  uint local_350;
  int local_34c;
  int local_348;
  char local_344;
  uint local_340;
  uint local_33c;
  int local_334;
  uint local_330;
  uint local_32c;
  int local_328;
  uint local_324;
  int local_320;
  byte local_31c [780];
  
  FUN_019baa54(param_1,0,0,0,3,0);
  *param_1 = &PTR_FUN_0213c928;
  _File = (FILE *)FUN_01a0523c(param_2,&DAT_01ce2280);
  if (_File == (FILE *)0x0) {
    param_1[4] = 0xfffffffe;
    return;
  }
  iVar8 = _File->_cnt;
  iVar7 = iVar8 + -1;
  _File->_cnt = iVar7;
  if (iVar7 < 0) {
    iVar8 = _filbuf(_File);
    cVar9 = (char)iVar8;
    iVar8 = _File->_cnt + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) goto LAB_019b76fc;
LAB_019b7074:
    cVar2 = *_File->_ptr;
    _File->_ptr = _File->_ptr + 1;
  }
  else {
    cVar9 = *_File->_ptr;
    _File->_ptr = _File->_ptr + 1;
    iVar8 = iVar8 + -2;
    _File->_cnt = iVar8;
    if (-1 < iVar8) goto LAB_019b7074;
LAB_019b76fc:
    iVar8 = _filbuf(_File);
    cVar2 = (char)iVar8;
  }
  if ((cVar9 != 'B') || (cVar2 != 'M')) {
    fclose(_File);
    param_1[4] = 0xfffffffd;
    return;
  }
  iVar8 = _File->_cnt + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    _filbuf(_File);
    iVar8 = _File->_cnt;
  }
  else {
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    _filbuf(_File);
    iVar8 = _File->_cnt;
  }
  else {
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    _filbuf(_File);
    iVar8 = _File->_cnt;
  }
  else {
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    _filbuf(_File);
    iVar8 = _File->_cnt;
  }
  else {
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    _filbuf(_File);
    iVar8 = _File->_cnt;
  }
  else {
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    _filbuf(_File);
    iVar8 = _File->_cnt;
  }
  else {
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    _filbuf(_File);
    iVar8 = _File->_cnt;
  }
  else {
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    _filbuf(_File);
    iVar8 = _File->_cnt;
  }
  else {
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    iVar8 = _filbuf(_File);
    local_324._0_1_ = (char)iVar8;
    iVar8 = _File->_cnt;
  }
  else {
    local_324._0_1_ = *_File->_ptr;
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    iVar8 = _filbuf(_File);
    local_334._0_1_ = (char)iVar8;
    iVar8 = _File->_cnt;
  }
  else {
    local_334._0_1_ = *_File->_ptr;
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    iVar8 = _filbuf(_File);
    local_340._0_1_ = (byte)iVar8;
    iVar8 = _File->_cnt;
  }
  else {
    local_340._0_1_ = *_File->_ptr;
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    iVar8 = _filbuf(_File);
    local_34c._0_1_ = (char)iVar8;
    iVar8 = _File->_cnt;
  }
  else {
    local_34c._0_1_ = *_File->_ptr;
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    iVar8 = _filbuf(_File);
    bVar6 = (byte)iVar8;
    iVar8 = _File->_cnt;
  }
  else {
    bVar6 = *_File->_ptr;
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    iVar8 = _filbuf(_File);
    bVar3 = (byte)iVar8;
    iVar8 = _File->_cnt;
  }
  else {
    bVar3 = *_File->_ptr;
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    uVar11 = _filbuf(_File);
    iVar8 = _File->_cnt;
  }
  else {
    uVar11 = (uint)(byte)*_File->_ptr;
    _File->_ptr = _File->_ptr + 1;
  }
  iVar8 = iVar8 + -1;
  _File->_cnt = iVar8;
  if (iVar8 < 0) {
    uVar4 = _filbuf(_File);
    iVar8 = _File->_cnt;
  }
  else {
    uVar4 = (uint)(byte)*_File->_ptr;
    _File->_ptr = _File->_ptr + 1;
  }
  uVar11 = (((uVar4 & 0xff) << 8 | uVar11 & 0xff) << 8 | (uint)bVar3) << 8 | (uint)bVar6;
  if ((int)uVar11 < 0x28) {
    iVar8 = iVar8 + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      uVar4 = _filbuf(_File);
      iVar8 = _File->_cnt;
    }
    else {
      uVar4 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    _File->_cnt = iVar8 + -1;
    if (iVar8 + -1 < 0) {
      uVar5 = _filbuf(_File);
    }
    else {
      uVar5 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    param_1[1] = (uVar5 & 0xff) << 8 | uVar4 & 0xff;
    iVar8 = _File->_cnt + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      uVar4 = _filbuf(_File);
      iVar8 = _File->_cnt;
    }
    else {
      uVar4 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    _File->_cnt = iVar8 + -1;
    if (iVar8 + -1 < 0) {
      uVar5 = _filbuf(_File);
    }
    else {
      uVar5 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    param_1[2] = (uVar5 & 0xff) << 8 | uVar4 & 0xff;
    iVar8 = _File->_cnt + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      _filbuf(_File);
      iVar8 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    iVar8 = iVar8 + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      _filbuf(_File);
      iVar8 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    iVar8 = iVar8 + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      uVar4 = _filbuf(_File);
      iVar8 = _File->_cnt;
    }
    else {
      uVar4 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    _File->_cnt = iVar8 + -1;
    if (iVar8 + -1 < 0) {
      uVar5 = _filbuf(_File);
    }
    else {
      uVar5 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_33c = (uVar5 & 0xff) << 8 | uVar4 & 0xff;
    iVar8 = uVar11 - 0xc;
    bVar1 = false;
    local_348 = -1;
    local_32c = 0;
    local_330 = 0;
    local_328 = 3;
  }
  else {
    iVar8 = iVar8 + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      iVar8 = _filbuf(_File);
      bVar6 = (byte)iVar8;
      iVar8 = _File->_cnt;
    }
    else {
      bVar6 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    iVar8 = iVar8 + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      iVar8 = _filbuf(_File);
      bVar3 = (byte)iVar8;
      iVar8 = _File->_cnt;
    }
    else {
      bVar3 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    iVar8 = iVar8 + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      uVar4 = _filbuf(_File);
      iVar8 = _File->_cnt;
    }
    else {
      uVar4 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    _File->_cnt = iVar8 + -1;
    if (iVar8 + -1 < 0) {
      uVar5 = _filbuf(_File);
    }
    else {
      uVar5 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    param_1[1] = (((uVar5 & 0xff) << 8 | uVar4 & 0xff) << 8 | (uint)bVar3) << 8 | (uint)bVar6;
    iVar8 = _File->_cnt + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      iVar8 = _filbuf(_File);
      bVar6 = (byte)iVar8;
      iVar8 = _File->_cnt;
    }
    else {
      bVar6 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    iVar8 = iVar8 + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      iVar8 = _filbuf(_File);
      bVar3 = (byte)iVar8;
      iVar8 = _File->_cnt;
    }
    else {
      bVar3 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    iVar8 = iVar8 + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      uVar4 = _filbuf(_File);
      iVar8 = _File->_cnt;
    }
    else {
      uVar4 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    _File->_cnt = iVar8 + -1;
    if (iVar8 + -1 < 0) {
      uVar5 = _filbuf(_File);
    }
    else {
      uVar5 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    uVar4 = (((uVar5 & 0xff) << 8 | uVar4 & 0xff) << 8 | (uint)bVar3) << 8 | (uint)bVar6;
    local_348 = ((int)uVar4 >> 0x1f & 2U) - 1;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    param_1[2] = uVar4;
    local_328 = _File->_cnt + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      uVar4 = _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      uVar4 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      uVar5 = _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      uVar5 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_33c = (uVar5 & 0xff) << 8 | uVar4 & 0xff;
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      iVar8 = _filbuf(_File);
      bVar6 = (byte)iVar8;
      local_328 = _File->_cnt;
    }
    else {
      bVar6 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      iVar8 = _filbuf(_File);
      bVar3 = (byte)iVar8;
      local_328 = _File->_cnt;
    }
    else {
      bVar3 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      uVar4 = _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      uVar4 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      uVar5 = _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      uVar5 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_330 = (((uVar5 & 0xff) << 8 | uVar4 & 0xff) << 8 | (uint)bVar3) << 8 | (uint)bVar6;
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      iVar8 = _filbuf(_File);
      local_344 = (char)iVar8;
      local_328 = _File->_cnt;
    }
    else {
      local_344 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      iVar8 = _filbuf(_File);
      local_350._0_1_ = (char)iVar8;
      local_328 = _File->_cnt;
    }
    else {
      local_350._0_1_ = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      iVar8 = _filbuf(_File);
      local_354 = (char)iVar8;
      local_328 = _File->_cnt;
    }
    else {
      local_354 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      iVar8 = _filbuf(_File);
      local_358._0_1_ = (char)iVar8;
      local_328 = _File->_cnt;
    }
    else {
      local_358._0_1_ = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      iVar8 = _filbuf(_File);
      bVar6 = (byte)iVar8;
      local_328 = _File->_cnt;
    }
    else {
      bVar6 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      iVar8 = _filbuf(_File);
      bVar3 = (byte)iVar8;
      local_328 = _File->_cnt;
    }
    else {
      bVar3 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      uVar4 = _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      uVar4 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      uVar5 = _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      uVar5 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    local_32c = (((uVar5 & 0xff) << 8 | uVar4 & 0xff) << 8 | (uint)bVar3) << 8 | (uint)bVar6;
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    local_328 = local_328 + -1;
    _File->_cnt = local_328;
    if (local_328 < 0) {
      _filbuf(_File);
      local_328 = _File->_cnt;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    _File->_cnt = local_328 + -1;
    if (local_328 + -1 < 0) {
      _filbuf(_File);
    }
    else {
      _File->_ptr = _File->_ptr + 1;
    }
    iVar8 = uVar11 - 0x28;
    if ((((local_330 == 0) && (7 < local_33c)) &&
        (iVar7 = param_1[1], (int)(0x20 / (ulonglong)(longlong)(int)local_33c) < iVar7)) &&
       (((((int)local_33c >> 3) * iVar7 + 3U & 0xfffffffc) + ((iVar7 + 7 >> 3) + 3U & 0xfffffffc)) *
        param_1[2] ==
        CONCAT31(CONCAT21(CONCAT11((char)local_358,local_354),(char)local_350),local_344) * 2)) {
      param_1[2] = (int)param_1[2] / 2;
      bVar1 = true;
      local_328 = 4;
    }
    else {
      bVar1 = false;
      local_328 = 3;
    }
  }
  while (0 < iVar8) {
    iVar7 = _File->_cnt + -1;
    _File->_cnt = iVar7;
    if (iVar7 < 0) {
      _filbuf(_File);
      iVar8 = iVar8 + -1;
    }
    else {
      _File->_ptr = _File->_ptr + 1;
      iVar8 = iVar8 + -1;
    }
  }
  if (((param_1[1] == 0) || (param_1[2] == 0)) || (local_33c == 0)) {
    fclose(_File);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0xfffffffd;
    return;
  }
  if (local_32c == 0) {
    if (8 < local_33c) goto LAB_019b7914;
    local_32c = 1 << ((byte)local_33c & 0x1f);
  }
  if (0 < (int)local_32c) {
    if ((int)uVar11 < 0xd) {
      iVar8 = 0;
      do {
        fread(local_31c + iVar8 * 3,1,3,_File);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)local_32c);
    }
    else {
      iVar8 = 0;
      do {
        fread(local_31c + iVar8 * 3,1,3,_File);
        iVar7 = _File->_cnt + -1;
        _File->_cnt = iVar7;
        if (iVar7 < 0) {
          _filbuf(_File);
        }
        else {
          _File->_ptr = _File->_ptr + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)local_32c);
    }
  }
LAB_019b7914:
  if (local_33c == 0x10) {
    iVar8 = _File->_cnt + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      iVar8 = _filbuf(_File);
      bVar6 = (byte)iVar8;
      iVar8 = _File->_cnt;
    }
    else {
      bVar6 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    iVar8 = iVar8 + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      iVar8 = _filbuf(_File);
      bVar3 = (byte)iVar8;
      iVar8 = _File->_cnt;
    }
    else {
      bVar3 = *_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    iVar8 = iVar8 + -1;
    _File->_cnt = iVar8;
    if (iVar8 < 0) {
      uVar11 = _filbuf(_File);
      iVar8 = _File->_cnt;
    }
    else {
      uVar11 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    _File->_cnt = iVar8 + -1;
    if (iVar8 + -1 < 0) {
      uVar4 = _filbuf(_File);
    }
    else {
      uVar4 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
    bVar13 = ((((uVar4 & 0xff) << 8 | uVar11 & 0xff) << 8 | (uint)bVar3) << 8 | (uint)bVar6) ==
             0xf800;
  }
  else if (local_33c == 0x20) {
    bVar13 = false;
    local_328 = 4;
  }
  else {
    bVar13 = false;
  }
  param_1[3] = local_328;
  iVar8 = CONCAT31(CONCAT21(CONCAT11((char)local_34c,(byte)local_340),(char)local_334),
                   (char)local_324);
  if (iVar8 == 0) {
    iVar8 = local_328;
  }
  else {
    fseek(_File,iVar8,0);
    iVar8 = param_1[3];
  }
  uVar11 = param_1[2] * param_1[1] * iVar8;
  if (DAT_01bd5034 < uVar11) {
    (*(code *)PTR_FUN_01bd51c4)("BMP file \"%s\" is too large!\n",param_2);
    fclose(_File);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0xfffffffd;
  }
  else {
    local_320 = FUN_01980b1c(uVar11);
    param_1[7] = local_320;
    param_1[8] = 1;
    if (local_348 == -1) {
      local_334 = param_1[2] + -1;
      local_34c = -1;
    }
    else {
      local_34c = param_1[2];
      local_334 = 0;
    }
    if (local_334 != local_34c) {
      local_340 = 0;
      local_358 = 0;
      local_324 = 0;
      local_350 = 0;
      local_32c = 0;
LAB_019b79f8:
      iVar8 = param_1[1];
      pbVar12 = (byte *)(param_1[3] * iVar8 * local_334 + local_320);
      switch(local_33c) {
      case 1:
        if (0 < iVar8) {
          uVar11 = 0x80;
          do {
            bVar6 = (byte)uVar11;
            if (bVar6 == 0x80) {
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (iVar7 < 0) {
                iVar7 = _filbuf(_File);
                bVar3 = (byte)iVar7;
              }
              else {
                bVar3 = *_File->_ptr;
                _File->_ptr = _File->_ptr + 1;
              }
              local_340 = (uint)bVar3;
            }
            if (((byte)local_340 & bVar6) == 0) {
              *pbVar12 = local_31c[2];
              pbVar12[1] = local_31c[1];
              pbVar12[2] = local_31c[0];
              if (bVar6 < 2) goto LAB_019b7e96;
LAB_019b7e54:
              uVar11 = uVar11 >> 1;
            }
            else {
              *pbVar12 = local_31c[5];
              pbVar12[1] = local_31c[4];
              pbVar12[2] = local_31c[3];
              if (1 < bVar6) goto LAB_019b7e54;
LAB_019b7e96:
              uVar11 = 0x80;
            }
            iVar8 = iVar8 + -1;
            pbVar12 = pbVar12 + 3;
          } while (0 < iVar8);
          iVar8 = param_1[1];
        }
        iVar7 = iVar8 + 7;
        if (iVar7 < 0) {
          iVar7 = iVar8 + 0xe;
        }
        local_324 = iVar7 >> 3;
        if ((local_324 & 3) == 0) break;
        do {
          iVar8 = _File->_cnt + -1;
          _File->_cnt = iVar8;
          if (iVar8 < 0) {
            _filbuf(_File);
          }
          else {
            _File->_ptr = _File->_ptr + 1;
          }
          local_324 = local_324 + 1;
        } while ((local_324 & 3) != 0);
        goto LAB_019b8144;
      case 4:
        if (0 < iVar8) {
          local_320._0_1_ = -0x10;
          do {
            if (local_350 == 0) {
              if (local_330 != 2) {
                local_350 = 1;
                local_32c = 0xffffffff;
                goto joined_r0x019b7d58;
              }
              if (local_358 == 0) {
                iVar7 = _File->_cnt;
              }
              else {
                iVar7 = _File->_cnt;
                do {
                  while( true ) {
                    local_358 = local_358 - 1;
                    iVar7 = iVar7 + -1;
                    _File->_cnt = iVar7;
                    if (-1 < iVar7) break;
                    _filbuf(_File);
                    iVar7 = _File->_cnt;
                    if (local_358 == 0) goto LAB_019b7fca;
                  }
                  _File->_ptr = _File->_ptr + 1;
                } while (local_358 != 0);
              }
LAB_019b7fca:
              iVar7 = iVar7 + -1;
              _File->_cnt = iVar7;
              if (iVar7 < 0) {
                local_350 = _filbuf(_File);
                iVar7 = _File->_cnt;
              }
              else {
                local_350 = (uint)(byte)*_File->_ptr;
                _File->_ptr = _File->_ptr + 1;
              }
              if (local_350 != 0) {
                _File->_cnt = iVar7 + -1;
                if (iVar7 + -1 < 0) {
                  local_32c = _filbuf(_File);
                }
                else {
                  local_32c = (uint)(byte)*_File->_ptr;
                  _File->_ptr = _File->_ptr + 1;
                }
                local_350 = local_350 - 1;
                local_358 = 0;
                goto joined_r0x019b7d58;
              }
              _File->_cnt = iVar7 + -1;
              if (iVar7 + -1 < 0) {
                local_350 = _filbuf(_File);
              }
              else {
                local_350 = (uint)(byte)*_File->_ptr;
                _File->_ptr = _File->_ptr + 1;
              }
              if (local_350 != 0) {
                if (local_350 != 1) {
                  if (local_350 == 2) {
                    iVar7 = _File->_cnt + -1;
                    _File->_cnt = iVar7;
                    if (iVar7 < 0) {
                      uVar11 = _filbuf(_File);
                      iVar7 = _File->_cnt;
                    }
                    else {
                      uVar11 = (uint)(byte)*_File->_ptr;
                      _File->_ptr = _File->_ptr + 1;
                    }
                    _File->_cnt = iVar7 + -1;
                    if (iVar7 + -1 < 0) {
                      uVar4 = _filbuf(_File);
                    }
                    else {
                      uVar4 = (uint)(byte)*_File->_ptr;
                      _File->_ptr = _File->_ptr + 1;
                    }
                    local_350 = uVar11 * param_1[1] * uVar4 - 1;
                    local_358 = 0;
                    local_32c = 0;
                  }
                  else {
                    local_358 = (int)(4 - (local_350 & 3)) >> 1 & 1;
                    local_350 = local_350 - 1;
                    local_32c = 0xffffffff;
                  }
                  goto joined_r0x019b7d58;
                }
                local_358 = 0;
                goto switchD_019b7a26_caseD_0;
              }
              iVar8 = iVar8 + 1;
              local_358 = 0;
            }
            else {
              local_350 = local_350 - 1;
joined_r0x019b7d58:
              if ((char)local_320 == -0x10) {
                if ((int)local_32c < 0) {
                  iVar7 = _File->_cnt + -1;
                  _File->_cnt = iVar7;
                  if (iVar7 < 0) {
                    local_324 = _filbuf(_File);
                  }
                  else {
                    local_324 = (uint)(byte)*_File->_ptr;
                    _File->_ptr = _File->_ptr + 1;
                  }
                }
                else {
                  local_324 = local_32c;
                }
                iVar7 = ((int)local_324 >> 4 & 0xfU) * 3;
                *pbVar12 = local_31c[iVar7 + 2];
                pbVar12[1] = local_31c[iVar7 + 1];
                pbVar12[2] = local_31c[iVar7];
                pbVar12 = pbVar12 + 3;
                local_320._0_1_ = '\x0f';
              }
              else {
                iVar7 = (local_324 & 0xf) * 3;
                *pbVar12 = local_31c[iVar7 + 2];
                pbVar12[1] = local_31c[iVar7 + 1];
                pbVar12[2] = local_31c[iVar7];
                pbVar12 = pbVar12 + 3;
                local_320._0_1_ = -0x10;
              }
            }
            iVar8 = iVar8 + -1;
          } while (0 < iVar8);
        }
        if ((local_330 == 0) && (local_324 = (param_1[1] + 1) / 2, (local_324 & 3) != 0)) {
          do {
            iVar8 = _File->_cnt + -1;
            _File->_cnt = iVar8;
            if (iVar8 < 0) {
              _filbuf(_File);
            }
            else {
              _File->_ptr = _File->_ptr + 1;
            }
            local_324 = local_324 + 1;
          } while ((local_324 & 3) != 0);
          goto LAB_019b8144;
        }
        break;
      case 8:
        uVar11 = local_324;
        if (0 < iVar8) {
          local_324 = local_358;
          local_320 = iVar8;
          do {
            if (local_330 == 1) {
              if (local_350 != 0) {
                uVar11 = local_32c;
LAB_019b7f5a:
                local_32c = uVar11;
                if ((int)uVar11 < 0) {
                  local_350 = local_350 - 1;
                  goto LAB_019b7c00;
                }
                local_350 = local_350 - 1;
                goto LAB_019b7c17;
              }
              if (local_324 == 0) {
                iVar8 = _File->_cnt;
              }
              else {
                iVar8 = _File->_cnt;
                do {
                  while( true ) {
                    local_324 = local_324 - 1;
                    iVar8 = iVar8 + -1;
                    _File->_cnt = iVar8;
                    if (-1 < iVar8) break;
                    _filbuf(_File);
                    iVar8 = _File->_cnt;
                    if (local_324 == 0) goto LAB_019b7cbc;
                  }
                  _File->_ptr = _File->_ptr + 1;
                } while (local_324 != 0);
              }
LAB_019b7cbc:
              iVar8 = iVar8 + -1;
              _File->_cnt = iVar8;
              if (iVar8 < 0) {
                local_350 = _filbuf(_File);
                iVar8 = _File->_cnt;
              }
              else {
                local_350 = (uint)(byte)*_File->_ptr;
                _File->_ptr = _File->_ptr + 1;
              }
              if (local_350 != 0) {
                _File->_cnt = iVar8 + -1;
                if (iVar8 + -1 < 0) {
                  uVar11 = _filbuf(_File);
                }
                else {
                  uVar11 = (uint)(byte)*_File->_ptr;
                  _File->_ptr = _File->_ptr + 1;
                }
                local_324 = 0;
                goto LAB_019b7f5a;
              }
              _File->_cnt = iVar8 + -1;
              if (iVar8 + -1 < 0) {
                local_350 = _filbuf(_File);
              }
              else {
                local_350 = (uint)(byte)*_File->_ptr;
                _File->_ptr = _File->_ptr + 1;
              }
              if (local_350 != 0) {
                if (local_350 != 1) {
                  if (local_350 != 2) {
                    local_324 = local_350 & 1;
                    local_350 = local_350 - 1;
                    local_32c = 0xffffffff;
                    goto LAB_019b7c00;
                  }
                  iVar8 = _File->_cnt + -1;
                  _File->_cnt = iVar8;
                  if (iVar8 < 0) {
                    uVar11 = _filbuf(_File);
                    iVar8 = _File->_cnt;
                  }
                  else {
                    uVar11 = (uint)(byte)*_File->_ptr;
                    _File->_ptr = _File->_ptr + 1;
                  }
                  _File->_cnt = iVar8 + -1;
                  if (iVar8 + -1 < 0) {
                    uVar4 = _filbuf(_File);
                  }
                  else {
                    uVar4 = (uint)(byte)*_File->_ptr;
                    _File->_ptr = _File->_ptr + 1;
                  }
                  local_350 = uVar11 * param_1[1] * uVar4 - 1;
                  local_324 = 0;
                  local_32c = 0;
                  uVar11 = 0;
                  goto LAB_019b7c17;
                }
                local_358 = 0;
                local_324 = uVar11;
                goto switchD_019b7a26_caseD_0;
              }
              local_320 = local_320 + 1;
              local_324 = 0;
            }
            else {
              local_350 = 0;
              local_32c = 0xffffffff;
LAB_019b7c00:
              iVar8 = _File->_cnt + -1;
              _File->_cnt = iVar8;
              if (iVar8 < 0) {
                uVar11 = _filbuf(_File);
              }
              else {
                uVar11 = (uint)(byte)*_File->_ptr;
                _File->_ptr = _File->_ptr + 1;
              }
LAB_019b7c17:
              iVar8 = uVar11 * 3;
              *pbVar12 = local_31c[iVar8 + 2];
              pbVar12[1] = local_31c[iVar8 + 1];
              pbVar12[2] = local_31c[iVar8];
              pbVar12 = pbVar12 + (4 - (uint)!bVar1);
            }
            local_320 = local_320 + -1;
          } while (0 < local_320);
          local_358 = local_324;
        }
        local_324 = uVar11;
        if (local_330 == 0) {
          local_324 = param_1[1];
          if ((local_324 & 3) != 0) {
            do {
              iVar8 = _File->_cnt + -1;
              _File->_cnt = iVar8;
              if (iVar8 < 0) {
                _filbuf(_File);
              }
              else {
                _File->_ptr = _File->_ptr + 1;
              }
              local_324 = local_324 + 1;
            } while ((local_324 & 3) != 0);
            goto LAB_019b8144;
          }
        }
        break;
      case 0x10:
        if (0 < iVar8) {
          while( true ) {
            iVar7 = _File->_cnt + -1;
            _File->_cnt = iVar7;
            if (iVar7 < 0) {
              uVar11 = _filbuf(_File);
              iVar7 = _File->_cnt;
            }
            else {
              uVar11 = (uint)(byte)*_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
            }
            _File->_cnt = iVar7 + -1;
            if (iVar7 + -1 < 0) {
              iVar7 = _filbuf(_File);
              bVar6 = (byte)iVar7;
              uVar11 = uVar11 & 0xff;
            }
            else {
              bVar6 = *_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
            }
            if (bVar13) {
              pbVar12[2] = (char)uVar11 * '\b';
              pbVar12[1] = bVar6 << 5 | (byte)((int)(uVar11 & 0xff) >> 3) & 0x1c;
              *pbVar12 = bVar6 & 0xf8;
            }
            else {
              pbVar12[2] = (char)uVar11 * '\b';
              pbVar12[1] = (byte)((int)(uVar11 & 0xff) >> 2) & 0x38 | bVar6 << 6;
              *pbVar12 = (bVar6 & 0xfc) << 1;
            }
            iVar8 = iVar8 + -1;
            if (iVar8 < 1) break;
            pbVar12 = pbVar12 + local_328;
          }
          iVar8 = param_1[1];
        }
        local_324 = iVar8 * 2;
        if ((local_324 & 2) != 0) {
          do {
            iVar8 = _File->_cnt + -1;
            _File->_cnt = iVar8;
            if (iVar8 < 0) {
              _filbuf(_File);
            }
            else {
              _File->_ptr = _File->_ptr + 1;
            }
            local_324 = local_324 + 1;
          } while ((local_324 & 3) != 0);
          goto LAB_019b8144;
        }
        break;
      case 0x18:
        if (0 < iVar8) {
          do {
            iVar7 = _File->_cnt + -1;
            _File->_cnt = iVar7;
            if (iVar7 < 0) {
              iVar7 = _filbuf(_File);
              pbVar12[2] = (byte)iVar7;
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (iVar7 < 0) goto LAB_019b7f18;
LAB_019b7ec6:
              bVar6 = *_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
              pbVar12[1] = bVar6;
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (-1 < iVar7) goto LAB_019b7edc;
LAB_019b7f30:
              iVar7 = _filbuf(_File);
              bVar6 = (byte)iVar7;
            }
            else {
              bVar6 = *_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
              pbVar12[2] = bVar6;
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (-1 < iVar7) goto LAB_019b7ec6;
LAB_019b7f18:
              iVar7 = _filbuf(_File);
              pbVar12[1] = (byte)iVar7;
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (iVar7 < 0) goto LAB_019b7f30;
LAB_019b7edc:
              bVar6 = *_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
            }
            *pbVar12 = bVar6;
            iVar8 = iVar8 + -1;
            if (iVar8 < 1) goto LAB_019b8106;
            pbVar12 = pbVar12 + local_328;
          } while( true );
        }
        goto LAB_019b8112;
      case 0x20:
        if (0 < iVar8) {
          do {
            iVar7 = _File->_cnt + -1;
            _File->_cnt = iVar7;
            if (iVar7 < 0) {
              iVar7 = _filbuf(_File);
              pbVar12[2] = (byte)iVar7;
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (iVar7 < 0) goto LAB_019b7af0;
LAB_019b7a8a:
              bVar6 = *_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
              pbVar12[1] = bVar6;
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (-1 < iVar7) goto LAB_019b7aa0;
LAB_019b7b08:
              iVar7 = _filbuf(_File);
              *pbVar12 = (byte)iVar7;
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (iVar7 < 0) goto LAB_019b7b20;
LAB_019b7ab5:
              bVar6 = *_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
            }
            else {
              bVar6 = *_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
              pbVar12[2] = bVar6;
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (-1 < iVar7) goto LAB_019b7a8a;
LAB_019b7af0:
              iVar7 = _filbuf(_File);
              pbVar12[1] = (byte)iVar7;
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (iVar7 < 0) goto LAB_019b7b08;
LAB_019b7aa0:
              bVar6 = *_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
              *pbVar12 = bVar6;
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (-1 < iVar7) goto LAB_019b7ab5;
LAB_019b7b20:
              iVar7 = _filbuf(_File);
              bVar6 = (byte)iVar7;
            }
            pbVar12[3] = bVar6;
            iVar8 = iVar8 + -1;
            if (iVar8 < 1) goto LAB_019b8238;
            pbVar12 = pbVar12 + local_328;
          } while( true );
        }
      }
      goto switchD_019b7a26_caseD_0;
    }
    local_340 = 0;
LAB_019b833e:
    if ((bVar1) && (local_320 = param_1[2] + -1, -1 < local_320)) {
      do {
        iVar8 = param_1[1];
        if (0 < iVar8) {
          pcVar10 = (char *)(param_1[7] + 3 + param_1[3] * iVar8 * local_320);
          uVar11 = 0x80;
          while( true ) {
            bVar6 = (byte)uVar11;
            if (bVar6 == 0x80) {
              iVar7 = _File->_cnt + -1;
              _File->_cnt = iVar7;
              if (iVar7 < 0) {
                local_340 = _filbuf(_File);
              }
              else {
                local_340 = (uint)(byte)*_File->_ptr;
                _File->_ptr = _File->_ptr + 1;
              }
            }
            *pcVar10 = -(((byte)local_340 & bVar6) == 0);
            if (bVar6 < 2) {
              uVar11 = 0x80;
            }
            else {
              uVar11 = uVar11 >> 1;
            }
            if (iVar8 + -1 < 1) break;
            iVar8 = iVar8 + -1;
            pcVar10 = pcVar10 + local_328;
          }
          iVar8 = param_1[1];
        }
        iVar7 = iVar8 + 7;
        if (iVar7 < 0) {
          iVar7 = iVar8 + 0xe;
        }
        for (uVar11 = iVar7 >> 3; (uVar11 & 3) != 0; uVar11 = uVar11 + 1) {
          while (iVar8 = _File->_cnt + -1, _File->_cnt = iVar8, -1 < iVar8) {
            _File->_ptr = _File->_ptr + 1;
            uVar11 = uVar11 + 1;
            if ((uVar11 & 3) == 0) goto LAB_019b83fa;
          }
          _filbuf(_File);
        }
LAB_019b83fa:
        local_320 = local_320 + -1;
      } while (-1 < local_320);
    }
    fclose(_File);
  }
  return;
LAB_019b8238:
  goto switchD_019b7a26_caseD_0;
LAB_019b8106:
  iVar8 = param_1[1];
LAB_019b8112:
  local_324 = iVar8 * 3;
  if ((local_324 & 3) != 0) {
    do {
      iVar8 = _File->_cnt + -1;
      _File->_cnt = iVar8;
      if (iVar8 < 0) {
        _filbuf(_File);
      }
      else {
        _File->_ptr = _File->_ptr + 1;
      }
      local_324 = local_324 + 1;
    } while ((local_324 & 3) != 0);
LAB_019b8144:
  }
switchD_019b7a26_caseD_0:
  local_334 = local_334 + local_348;
  if (local_34c == local_334) goto LAB_019b833e;
  local_320 = param_1[7];
  goto LAB_019b79f8;
}


