// ===== 801b21bc FUN_801b21bc =====

undefined4 FUN_801b21bc(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined *local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_14 = FLOAT_80575bd0;
  local_10 = FLOAT_80575bd4;
  local_c = FLOAT_80575bd8;
  local_18 = FLOAT_80575b90;
  local_1c = FLOAT_80575b90;
  local_20 = FLOAT_80575b90;
  FUN_801b0cec();
  FUN_801b0a04((int *)&local_20);
  uVar1 = FUN_801b2e30(param_1);
  if (uVar1 != 0) {
    local_24 = FLOAT_80575b90;
    local_28 = FLOAT_80575b90;
    local_2c = FLOAT_80575b90;
    FUN_801b0e38();
    iVar2 = FUN_801b0c80();
    piVar4 = *(int **)(iVar2 + 0xbc);
    if (piVar4 != (int *)0x0) {
      iVar2 = FUN_80097da4();
      cVar3 = FUN_800ed39c(*(int *)(iVar2 + 0xc),*(int *)(param_1 + 8),0xd7);
      (**(code **)(*piVar4 + 0x54))((double)FLOAT_80575b98,piVar4,(int)cVar3,1,0);
    }
    FUN_801b0b54((int *)&local_2c);
  }
  piVar4 = (int *)FUN_801b0c80();
  if (piVar4 != (int *)0x0) {
    FUN_80182db8((int)piVar4);
  }
  (**(code **)(*piVar4 + 0x1c))(piVar4,param_1 + 0x5ec);
  piVar4[4] = *(int *)(param_1 + 0x5f8);
  piVar4[5] = *(int *)(param_1 + 0x5fc);
  piVar4[6] = *(int *)(param_1 + 0x600);
  local_38 = DAT_803724a8;
  local_34 = DAT_803724ac;
  local_30 = PTR_FUN_803724b0;
  FUN_801b2420(param_1,0,&local_38);
  return 1;
}
