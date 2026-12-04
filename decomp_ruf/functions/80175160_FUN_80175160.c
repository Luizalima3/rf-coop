// ===== 80175160 FUN_80175160 =====

void FUN_80175160(int *param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  
  FUN_80175268((int)param_1);
  if (param_1[0x58] != -1) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800d783c(param_1[0x58],puVar1,&DAT_804b15c0,(float *)&DAT_804890c8);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_8010a754(-0x7fb46260,0x1078,pfVar2);
  }
  return;
}
