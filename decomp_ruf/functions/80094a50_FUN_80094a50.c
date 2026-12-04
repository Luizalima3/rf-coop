// ===== 80094a50 FUN_80094a50 =====

void FUN_80094a50(double param_1,double param_2,double param_3,int param_4,int *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,int param_9,
                 undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  
  fVar10 = FLOAT_80572a30;
  uVar1 = *param_8;
  uVar2 = param_8[1];
  uVar3 = param_8[2];
  uVar4 = *param_7;
  uVar5 = param_7[1];
  uVar6 = param_7[2];
  uVar7 = *param_6;
  uVar8 = param_6[1];
  uVar9 = param_6[2];
  *(float *)(param_4 + 0x108) = (float)param_2;
  *(undefined4 *)(param_4 + 0xfc) = uVar1;
  *(undefined4 *)(param_4 + 0x100) = uVar2;
  *(undefined4 *)(param_4 + 0x104) = uVar3;
  *(undefined4 *)(param_4 + 0xf0) = uVar4;
  *(undefined4 *)(param_4 + 0xf4) = uVar5;
  *(undefined4 *)(param_4 + 0xf8) = uVar6;
  *(undefined4 *)(param_4 + 0xe4) = uVar7;
  *(undefined4 *)(param_4 + 0xe8) = uVar8;
  *(undefined4 *)(param_4 + 0xec) = uVar9;
  *(undefined4 *)(param_4 + 0x10c) = param_11;
  *(float *)(param_4 + 0x110) = fVar10;
  FUN_8006f570(param_1,param_3,param_4,1,param_6,param_5,param_9,param_10);
  FUN_8006ff58(param_4);
  *(undefined4 *)(param_4 + 0x40) = 2;
  return;
}
