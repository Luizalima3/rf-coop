// ===== 800389c4 FUN_800389c4 =====

bool FUN_800389c4(int param_1)

{
  bool bVar1;
  
  FUN_8003893c(0);
  bVar1 = DAT_803af118 == 0;
  if (bVar1) {
    DAT_803af144 = param_1;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    DAT_803af118 = 2;
  }
  return bVar1;
}
