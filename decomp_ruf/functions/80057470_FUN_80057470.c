// ===== 80057470 FUN_80057470 =====

void FUN_80057470(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  uVar1 = DAT_803369c0;
  iVar7 = param_1 + param_2 * 0x30;
  *(undefined4 *)(iVar7 + 4) = DAT_804890c8;
  uVar3 = DAT_803369c8;
  uVar2 = DAT_803369c4;
  *(undefined4 *)(iVar7 + 8) = DAT_804890cc;
  fVar5 = FLOAT_80572394;
  uVar4 = DAT_803369cc;
  *(undefined4 *)(iVar7 + 0xc) = DAT_804890d0;
  fVar6 = FLOAT_80572398;
  *(undefined4 *)(iVar7 + 0x10) = uVar1;
  *(undefined4 *)(iVar7 + 0x14) = uVar2;
  *(undefined4 *)(iVar7 + 0x18) = uVar3;
  *(undefined4 *)(iVar7 + 0x1c) = uVar4;
  *(undefined4 *)(iVar7 + 0x20) = 0;
  *(float *)(iVar7 + 0x24) = fVar5;
  *(float *)(iVar7 + 0x28) = fVar6;
  *(undefined4 *)(iVar7 + 0x2c) = 0;
  *(int *)(param_1 + param_2 * 0x30) = param_2;
  return;
}
