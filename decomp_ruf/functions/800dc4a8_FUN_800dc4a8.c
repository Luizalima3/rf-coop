// ===== 800dc4a8 FUN_800dc4a8 =====

void FUN_800dc4a8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_3 != 0) {
    FUN_800dc5ac((int)param_1);
  }
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x34,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x34);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x34,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800dae1c((int)puVar2);
  }
  FUN_800daed8(puVar2,param_2);
  if (param_1[param_1[2] * 7 + 5] == 0) {
    *param_1 = FLOAT_80573a10;
  }
  FUN_8007b03c(param_1 + param_1[2] * 7 + 3,puVar2);
  return;
}
