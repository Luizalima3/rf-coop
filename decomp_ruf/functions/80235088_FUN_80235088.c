// ===== 80235088 FUN_80235088 =====

void FUN_80235088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 unaff_r30;
  undefined8 extraout_f1;
  undefined8 uVar2;
  
  if (DAT_805715fc == 0) {
    uVar2 = FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         DAT_80570ad0,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                         ,unaff_r30);
    DAT_805715fc = 1;
    FUN_8023aca4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    if ((DAT_80571448 == 0) && (DAT_80003187 == -0x80)) {
      iVar1 = FUN_802de0e8();
      if (iVar1 == 0) {
        iVar1 = FUN_802de330(0,0x804e1040);
      }
      if (iVar1 == 0) {
        iVar1 = FUN_802de3d4(0,&DAT_80571620);
      }
      if (iVar1 == 0) {
        FUN_802de3d4(0x804e1140,&DAT_80571620);
      }
      FUN_802de13c();
    }
    FUN_8023453c();
    FUN_80239aa4();
    DAT_80571630 = 0;
    DAT_80571648 = -0x80000000;
    DAT_8057164c = 0x80000000;
    FUN_8022efd4((undefined4 *)&DAT_805715a0);
    FUN_8023cdb0();
    FUN_8023cdb8();
    if ((*(int *)(DAT_80571648 + 0x20) != -0x1adf83de) &&
       (*(int *)(DAT_80571648 + 0x20) != 0xd15ea5e)) {
      DAT_805715dc = 1;
    }
    FUN_8000443c(-0x7fb1a180,0,0x80);
    FUN_80004338(0x804e5e80,0x80000000,4);
    DAT_804e5e84 = DAT_80000006;
    DAT_804e5e85 = DAT_80000007;
    DAT_805715f8 = 0;
    FUN_8023a7c0(1);
  }
  return;
}
