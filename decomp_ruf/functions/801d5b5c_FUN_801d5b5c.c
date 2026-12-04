// ===== 801d5b5c FUN_801d5b5c =====

undefined4 FUN_801d5b5c(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = FUN_801d55f8(param_1);
  uVar3 = FUN_80040b64();
  uVar5 = *(uint *)(iVar2 + 0x54);
  uVar6 = *(uint *)(iVar2 + 0x58);
  iVar2 = *(int *)(iVar2 + 0x5c);
  uVar3 = (uVar3 >> 2) % 100;
  if (param_2 == 0) {
    fVar1 = FLOAT_8057603c /
            (float)((double)CONCAT44(0x43300000,uVar6 + iVar2 + uVar5 ^ 0x80000000) -
                   DOUBLE_80576040);
    uVar5 = (uint)((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_80576040) *
                  fVar1);
    uVar6 = (uint)((float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - DOUBLE_80576040) *
                  fVar1);
    iVar2 = 100 - (uVar5 + uVar6);
  }
  if ((int)uVar5 < (int)uVar3) {
    if ((int)(uVar6 + uVar5) < (int)uVar3) {
      uVar4 = 3;
      if ((int)uVar3 <= (int)(iVar2 + uVar6 + uVar5)) {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
