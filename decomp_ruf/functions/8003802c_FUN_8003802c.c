// ===== 8003802c FUN_8003802c =====

int FUN_8003802c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,uint *param_10)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_9;
  piVar3 = piVar2 + 4;
  if (((*param_10 & 1) == 0) || ((*param_10 & 2) != 0)) {
    FUN_80037a2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                 (uint *)(piVar2 + 5),
                 (*(int *)(*piVar2 + 0xc) + -1) * 0x1200 + piVar2[1] * piVar2[2] + 0xa09fU >> 0xe,
                 piVar2[2] + 1);
  }
  else {
    uVar1 = piVar2[1] * piVar2[2] + 0x3fff;
    FUN_80037a2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                 (uint *)(piVar2 + 5),
                 ((int)uVar1 >> 0xe) + (uint)((int)uVar1 < 0 && (uVar1 & 0x3fff) != 0),piVar2[2]);
  }
  return *piVar3;
}
