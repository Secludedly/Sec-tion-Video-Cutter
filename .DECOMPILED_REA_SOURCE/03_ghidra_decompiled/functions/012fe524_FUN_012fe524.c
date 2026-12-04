/* FUN_012fe524 @ 012fe524  depth=2 */

void FUN_012fe524(undefined4 *param_1)

{
  void *_Memory;
  
  _Memory = (void *)*param_1;
  *param_1 = 0;
  _aligned_free(_Memory);
  return;
}


