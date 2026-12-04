// ===== 80176594 FUN_80176594 =====

void FUN_80176594(int *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  double dVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_1[0x4d] != 0xffffffff) {
    FUN_8010a74c(-0x7fb46260,param_1[0x4d]);
  }
  if (param_1[0x4e] != -1) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *puVar2;
    local_14 = puVar2[1];
    local_10 = puVar2[2];
    FUN_800d782c(param_1[0x4e],&local_18,(float *)&DAT_804890c8,&DAT_804b15c0);
  }
  fVar1 = FLOAT_80574f60;
  param_1[0x49] = 3;
  dVar3 = (double)FLOAT_80574f5c;
  param_1[0xc5] = (int)fVar1;
  FUN_800da490(dVar3,(int)param_1);
  FUN_800da4b8((double)FLOAT_80574f4c,(int)param_1);
  return;
}
