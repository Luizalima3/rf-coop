// ===== 80237498 FUN_80237498 =====

uint FUN_80237498(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  bool bVar2;
  uint uVar1;
  undefined8 uVar3;
  longlong lVar4;
  
  if (param_9 == 0x10) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    uVar1 = (uint)bVar2;
  }
  else if (param_9 == 0x20) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    uVar1 = (uint)bVar2;
  }
  else if ((param_9 & 1) == 0) {
    uVar3 = FUN_80234fd0(0x27,0,0);
    bVar2 = FUN_8023bff4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    uVar1 = (uint)bVar2;
  }
  else {
    lVar4 = FUN_802302bc();
    DAT_80571628 = (undefined4)((ulonglong)lVar4 >> 0x20);
    DAT_8057162c = (undefined4)lVar4;
    DAT_80571634 = 0;
    DAT_805715d4 = 0;
    FUN_8022671c((undefined4 *)&DAT_804e5c60);
    uVar1 = FUN_8022697c(&DAT_804e5c60,0x10624dd3,0,(DAT_800000f8 / 4000) * 100,FUN_80237248);
  }
  return uVar1;
}
