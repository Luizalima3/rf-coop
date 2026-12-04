// ===== 80038acc FUN_80038acc =====

bool FUN_80038acc(int param_1)

{
  bool bVar1;
  
  FUN_8003893c(0);
  bVar1 = DAT_803af118 == 0;
  if (bVar1) {
    DAT_803af14c = param_1;
    *(undefined4 *)(param_1 + 8) = 0;
    DAT_803af118 = 4;
  }
  return bVar1;
}
