// ===== 80275594 FUN_80275594 =====

uint FUN_80275594(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint auStack_18 [4];
  
  pbVar3 = &DAT_8038f940;
  iVar2 = FUN_80275428(-0x7fa8f278,(undefined1 *)auStack_18,4);
  if (iVar2 != 0) {
    for (; bVar1 = *pbVar3, bVar1 != 0xff; pbVar3 = pbVar3 + 5) {
      iVar2 = FUN_8025beb0((uint *)(pbVar3 + 1),auStack_18);
      if (iVar2 == 0) {
        return (uint)bVar1;
      }
    }
  }
  return 0xffffffff;
}
