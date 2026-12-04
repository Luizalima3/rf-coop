// ===== 802dc040 FUN_802dc040 =====

void FUN_802dc040(int param_1)

{
  char cVar1;
  
  cVar1 = (&DAT_80547568)[param_1];
  if (cVar1 < 0) {
    return;
  }
  (&DAT_80547568)[param_1] = 0xff;
  (&DAT_80547558)[cVar1] = 0xff;
  return;
}
