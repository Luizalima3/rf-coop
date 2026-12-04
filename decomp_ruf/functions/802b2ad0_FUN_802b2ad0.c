// ===== 802b2ad0 FUN_802b2ad0 =====

void FUN_802b2ad0(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4,int param_5)

{
  byte bVar1;
  ushort *puVar2;
  uint uVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  uint local_28 [10];
  
  uVar7 = FUN_80255a08();
  pbVar5 = (byte *)((ulonglong)uVar7 >> 0x20);
  pbVar6 = pbVar5 + (int)uVar7;
  if (param_5 < 4) {
    while (pbVar5 < pbVar6) {
      bVar1 = *pbVar5;
      puVar2 = FUN_802b6c90((ushort *)(pbVar5 + 1),(uint)bVar1,local_28);
      bVar1 = bVar1 >> 3;
      if (bVar1 == 3) {
        uVar3 = FUN_802b6e40((char *)puVar2,local_28[0],param_3,param_4);
        if ((uVar3 & 0xff) != 0) break;
      }
      else if ((bVar1 == 6) &&
              (cVar4 = FUN_802b2ad0(puVar2,local_28[0],param_3,param_4,param_5 + 1), cVar4 != '\0'))
      break;
      pbVar5 = (byte *)((int)puVar2 + local_28[0]);
    }
  }
  FUN_80255a54();
  return;
}
