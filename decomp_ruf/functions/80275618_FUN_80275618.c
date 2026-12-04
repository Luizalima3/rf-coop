// ===== 80275618 FUN_80275618 =====

uint FUN_80275618(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint auStack_18 [4];
  
  pbVar3 = &DAT_8038f988;
  iVar2 = FUN_80275428(-0x7fa8f270,(undefined1 *)auStack_18,3);
  if (iVar2 != 0) {
    for (; bVar1 = *pbVar3, bVar1 != 0xff; pbVar3 = pbVar3 + 4) {
      iVar2 = FUN_8025beb0((uint *)(pbVar3 + 1),auStack_18);
      if (iVar2 == 0) {
        return (uint)bVar1;
      }
    }
  }
  return 0xffffffff;
}
