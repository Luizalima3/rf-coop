// ===== 80140a18 FUN_80140a18 =====

void FUN_80140a18(int *param_1)

{
  int iVar1;
  double dVar2;
  
  if ((param_1[0x48] == 2) && (iVar1 = FUN_800355ac(param_1[0x1e],0), iVar1 != 0)) {
    dVar2 = (double)FLOAT_8057443c;
    param_1[0x48] = 3;
    FUN_800da490(dVar2,(int)param_1);
    FUN_800da4b8((double)FLOAT_80574440,(int)param_1);
  }
  FUN_800d9ffc(param_1);
  return;
}
