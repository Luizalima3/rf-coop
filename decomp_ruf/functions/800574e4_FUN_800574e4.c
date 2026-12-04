// ===== 800574e4 FUN_800574e4 =====

void FUN_800574e4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  
  uVar1 = DAT_803369c0;
  iVar6 = param_1 + param_2 * 0x28;
  *(undefined4 *)(iVar6 + 0x94) = DAT_80489128;
  uVar3 = DAT_803369c8;
  uVar2 = DAT_803369c4;
  *(undefined4 *)(iVar6 + 0x98) = DAT_8048912c;
  fVar5 = FLOAT_8057239c;
  uVar4 = DAT_803369cc;
  *(undefined4 *)(iVar6 + 0x9c) = DAT_80489130;
  *(undefined4 *)(iVar6 + 0xa0) = uVar1;
  *(undefined4 *)(iVar6 + 0xa4) = uVar2;
  *(undefined4 *)(iVar6 + 0xa8) = uVar3;
  *(undefined4 *)(iVar6 + 0xac) = uVar4;
  *(float *)(iVar6 + 0xb0) = fVar5;
  *(undefined4 *)(iVar6 + 0xb4) = 0;
  *(int *)(iVar6 + 0x90) = param_2 + 3;
  return;
}
