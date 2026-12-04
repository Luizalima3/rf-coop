// ===== 800abce0 FUN_800abce0 =====

void FUN_800abce0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1[7] != 0) {
    FUN_800ac03c((int)param_1);
  }
  param_1[7] = 0;
  if (param_1[8] != 0) {
    DAT_8057118c = DAT_8057118c & 0xffff7fff;
  }
  if ((param_1[9] == 0) && (param_1[0xb] != 0)) {
    param_1[0xb] = 0;
    DAT_804b9e08 = 1;
  }
  param_1[1] = *param_1;
  piVar1 = (int *)FUN_80097da4();
  uVar2 = FUN_800a3578(*piVar1);
  *param_1 = uVar2;
  return;
}
