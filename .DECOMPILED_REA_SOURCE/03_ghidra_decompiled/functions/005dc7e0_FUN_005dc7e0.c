/* FUN_005dc7e0 @ 005dc7e0  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005dc7e0(void)

{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 local_10 [8];
  
  if (DAT_021ba750 != 0) {
    FUN_005bfdcc(&local_1c,&local_24,local_10);
    iVar3 = DAT_021ba740;
    if (DAT_021bfcc4 == 0) {
      dVar1 = (double)CONCAT44(uStack_18,local_1c);
    }
    else {
      dVar1 = (double)CONCAT44(uStack_18,local_1c);
      if ((dVar1 < _DAT_021bab88) || (_DAT_021ba9a8 < dVar1)) {
        _DAT_021ba9a8 = _DAT_021ba9a8 - _DAT_021bab88;
        _DAT_021bab88 = dVar1 - (dVar1 / _DAT_01a9c088) * _DAT_021ba9a8;
        if (_DAT_021bab88 < 0.0) {
          _DAT_021bab88 = 0.0;
        }
        _DAT_021ba9a8 = _DAT_021bab88 + _DAT_021ba9a8;
        if (_DAT_01a9c088 < _DAT_021ba9a8) {
          _DAT_021ba9a8 = _DAT_01a9c088;
        }
        FUN_019b5c94(DAT_021ba828,(double)CONCAT44(uStack_18,local_1c));
        iVar3 = DAT_021ba740;
        uVar2 = DAT_021bab8c;
        *(undefined4 *)(DAT_021ba740 + 0x68) = DAT_021bab88;
        *(undefined4 *)(iVar3 + 0x6c) = uVar2;
        uVar2 = DAT_021ba9ac;
        *(undefined4 *)(iVar3 + 0x70) = DAT_021ba9a8;
        *(undefined4 *)(iVar3 + 0x74) = uVar2;
        dVar1 = (double)CONCAT44(uStack_18,local_1c);
      }
    }
    FUN_019b5c94(iVar3,dVar1);
    iVar3 = DAT_021bc67c + (uint)CARRY4(-(DAT_021bc67c >> 0x1f),DAT_021bc678);
    FUN_019b5c94(DAT_021ba73c,
                 (double)CONCAT44(iVar3 >> 1,
                                  -(DAT_021bc67c >> 0x1f) + DAT_021bc678 >> 1 | iVar3 * -0x80000000)
                );
    _DAT_021ba820 = local_1c;
    _DAT_021ba824 = uStack_18;
    FUN_005ef218(local_24,local_20,&DAT_021ba840);
    FUN_019fc838(DAT_021ba734);
  }
  return;
}


