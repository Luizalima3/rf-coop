// ===== 80176168 FUN_80176168 =====

void FUN_80176168(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_1[0x53] == 0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    piVar2 = FUN_800d7768(0x11,puVar1,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x53] = (int)piVar2;
  }
  if ((param_1[0x4f] == -1) && (param_1[0x4c] != -1)) {
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *pfVar3;
    local_14 = pfVar3[1];
    local_10 = pfVar3[2];
    iVar4 = FUN_8010a85c(-0x7fb46260,param_1[0x4c],&local_18);
    param_1[0x4f] = iVar4;
  }
  return;
}
