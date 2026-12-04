// ===== 8017ac40 FUN_8017ac40 =====

undefined4 FUN_8017ac40(undefined4 *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar4;
  ushort *puVar3;
  int iVar5;
  
  iVar1 = FUN_8017a924(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8017aa2c(param_1);
    if (iVar1 < 1) {
      iVar1 = FUN_8017ad14(param_1);
      bVar4 = FUN_8017afec(param_2);
      for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
        puVar3 = (ushort *)FUN_8017aef8(param_1,iVar5);
        if (((*puVar3 == param_2) && (*(byte *)((int)puVar3 + 3) == param_4)) &&
           (param_3 = param_3 - ((uint)bVar4 - (uint)*(byte *)(puVar3 + 1)), param_3 < 1)) {
          return 1;
        }
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
