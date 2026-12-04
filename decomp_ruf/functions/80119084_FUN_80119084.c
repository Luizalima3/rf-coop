// ===== 80119084 FUN_80119084 =====

undefined4 FUN_80119084(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  
  iVar2 = FUN_80118cd8(param_1,0xffffffff,0xffffffff);
  if ((iVar2 < 0) || (iVar2 + 10 != param_2)) {
    uVar4 = FUN_80118da4((int)param_1,0xffffffff,0xffffffff);
    if ((-1 < (int)uVar4) && (uVar4 + 1000 == param_2)) {
      return 1;
    }
    cVar1 = *(char *)(param_1 + 5);
    iVar6 = param_1[4];
    uVar4 = FUN_800a51f8(0x12,0xffffffff);
    uVar5 = FUN_800a51f8(0x10,0xffffffff);
    iVar2 = param_2 + -2000;
    if ((-1 < iVar2) && (iVar2 < cVar1)) {
      pbVar7 = (byte *)(iVar6 + iVar2 * 4);
      if ((pbVar7[2] != 0) || (pbVar7[3] != 0)) {
        uVar3 = FUN_80118fd8(uVar5 & 0xff,uVar4 & 0xff,(uint)*pbVar7,(uint)pbVar7[1],(uint)pbVar7[2]
                            );
        return uVar3;
      }
      uVar3 = 0;
      if (((int)(char)*pbVar7 == uVar5) && ((int)(char)pbVar7[1] == uVar4)) {
        uVar3 = 1;
      }
      return uVar3;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
