// ===== 8014007c FUN_8014007c =====

void FUN_8014007c(int param_1,byte param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  
  iVar1 = FUN_8013f288(param_1);
  if (iVar1 != 0) {
    pbVar2 = (byte *)FUN_8013f718(param_1);
    uVar3 = FUN_8013f438(param_1);
    bVar4 = FUN_80140568(uVar3,pbVar2);
    if (bVar4 == 0) {
      pbVar2 = (byte *)FUN_8013f718(param_1);
      uVar3 = FUN_8013f438(param_1);
      FUN_80140558(uVar3,pbVar2,param_2);
    }
  }
  return;
}
