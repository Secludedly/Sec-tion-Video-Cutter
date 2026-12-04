/* FUN_01311560 @ 01311560  depth=2 */

int FUN_01311560(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0x1f;
  if ((param_1 | 1) != 0) {
    for (; (param_1 | 1) >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  return 0x1f - (uVar1 ^ 0x1f);
}


