// ===== 80066ea4 FUN_80066ea4 =====

void FUN_80066ea4(int *param_1)

{
  int *piVar1;
  
  FUN_8006c5ec((int)param_1);
  FUN_8019bf38(param_1,0,0);
  param_1[0x282] = 0x21;
  param_1[0x283] = 0x21;
  param_1[0x284] = 0x21;
  param_1[0x285] = 0;
  FUN_8014660c(param_1);
  FUN_8006c878((int)param_1);
  FUN_801a0954((int)param_1);
  FUN_80186ca4(param_1);
  param_1[0x2a0] = 0;
  if ((int *)param_1[0x572] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x572]);
    param_1[0x572] = 0;
  }
  if (param_1[0x571] != -1) {
    FUN_801206f4(-0x7fb46180,param_1[0x571]);
    param_1[0x571] = -1;
  }
  (**(code **)(param_1[0x224] + 0x18))(param_1 + 0x224);
  piVar1 = (int *)param_1[0x579];
  if (piVar1 != (int *)0x0) {
    if ((&DAT_8035616c)[piVar1[2]] != 0) {
      FUN_80157e6c(piVar1);
    }
    param_1[0x579] = 0;
  }
  param_1[0x592] = 0;
  return;
}
