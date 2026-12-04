// ===== 800ed5f4 FUN_800ed5f4 =====

void FUN_800ed5f4(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = false;
  cVar1 = (&DAT_8049b036)[param_1 * 0x38];
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    bVar2 = true;
    (&DAT_8049b036)[param_1 * 0x38] = 0;
  }
  FUN_800a4340(param_1,param_2);
  if (bVar2) {
    (&DAT_8049b036)[param_1 * 0x38] = cVar1;
  }
  return;
}
