// ===== 802dc018 FUN_802dc018 =====

void FUN_802dc018(int param_1)

{
  char cVar1;
  
  cVar1 = (&DAT_80547558)[param_1];
  (&DAT_80547558)[param_1] = 0xff;
  (&DAT_80547568)[cVar1] = 0xff;
  return;
}
