// ===== 8029006c FUN_8029006c =====

void FUN_8029006c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,int param_12)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint auStack_28 [10];
  
  uVar5 = FUN_80255a0c();
  bVar3 = 0;
  FUN_8000443c((int)auStack_28,0,8);
  if (param_12 != 0) {
    for (; (param_11 != 0 && (bVar3 < 0x17)); bVar3 = bVar3 + 1) {
      if ((param_11 & 1 << (uint)bVar3) != 0) {
        param_11 = param_11 & ~(1 << (uint)bVar3);
        uVar1 = (&DAT_80348200)[bVar3];
        uVar2 = uVar1 >> 3 & 0x3fc;
        *(uint *)((int)auStack_28 + uVar2) =
             *(uint *)((int)auStack_28 + uVar2) | 1 << uVar1 - (uVar1 & 0x1fe0);
      }
    }
  }
  uVar4 = FUN_8028b6cc();
  uVar1 = FUN_80294eb4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar5 >> 0x20),0,(char *)0x0,0,auStack_28,(uint)uVar5);
  FUN_8028b6d0();
  countLeadingZeros(uVar1 & 0xff);
  FUN_80255a58();
  return;
}
