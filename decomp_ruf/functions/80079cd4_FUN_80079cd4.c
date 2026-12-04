// ===== 80079cd4 FUN_80079cd4 =====

void FUN_80079cd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined2 param_10)

{
  undefined2 uVar2;
  int iVar1;
  double dVar3;
  
  uVar2 = FUN_800795b0(param_9,param_10);
  iVar1 = FUN_80079d8c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2
                      );
  dVar3 = FUN_80079c74(iVar1);
  if ((double)FLOAT_805727e0 == dVar3) {
    FUN_80079d28((int)param_9);
  }
  return;
}
