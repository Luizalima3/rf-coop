// ===== 8003c9dc FUN_8003c9dc =====

void FUN_8003c9dc(void)

{
  int iVar1;
  undefined *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte local_18 [8];
  undefined4 local_10;
  uint uStack_c;
  longlong local_8;
  
  puVar2 = FUN_8003c9d0();
  pbVar3 = local_18;
  iVar4 = 0;
  iVar5 = 7;
  do {
    local_10 = 0x43300000;
    uStack_c = (uint)(byte)puVar2[iVar4 + 0x32];
    iVar1 = (int)(FLOAT_80570668 * (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_80571fa0))
    ;
    local_8 = (longlong)iVar1;
    if (iVar1 < 0x40) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0x3f;
    }
    *pbVar3 = (byte)iVar1;
    pbVar3 = pbVar3 + 1;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_80251570((uint)(byte)puVar2[0x19],puVar2 + 0x1a,1,local_18);
  return;
}
