// ===== 8008ca14 FUN_8008ca14 =====

undefined4 FUN_8008ca14(int param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar2 = FUN_80088bc4(param_1 + *(int *)(param_1 + 0x4150) * 0x4150,uVar3,0);
    fVar1 = FLOAT_80572964;
    if (iVar2 != 0) {
      *param_2 = *(undefined4 *)(iVar2 + 4);
      param_2[2] = *(undefined4 *)(iVar2 + 8);
      param_2[1] = fVar1;
      return 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  return 0;
}
