// ===== 80279f48 FUN_80279f48 =====

void FUN_80279f48(int param_1,byte *param_2)

{
  int iVar1;
  
  if ((byte)(&DAT_8050c960)[param_1] < 5) {
    iVar1 = FUN_8027fb80((uint)(byte)(&DAT_8050c960)[param_1],param_2);
    if (iVar1 != 0) {
      FUN_80284b24();
    }
  }
  else {
    FUN_80284b24();
  }
  return;
}
