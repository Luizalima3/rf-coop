// ===== 801dc800 FUN_801dc800 =====

void FUN_801dc800(int *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  
  iVar2 = FUN_800586c8((undefined4 *)&DAT_80469958,param_1[0x29]);
  uVar3 = FUN_8003c9c8();
  fVar1 = (float)param_1[0xcc] +
          (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80576210);
  param_1[0xcc] = (int)fVar1;
  if (*(int *)(iVar2 + 0xc) != 0) {
    dVar4 = FUN_8015b1b4((double)fVar1,(double)*(float *)(*(int *)(iVar2 + 0xc) + 0x14));
    param_1[0xcc] = (int)(float)dVar4;
  }
  FUN_8007e314(param_1);
  return;
}
