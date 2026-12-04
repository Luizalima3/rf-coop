// ===== 800590f4 FUN_800590f4 =====

undefined4
FUN_800590f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  
  DAT_805706e0 = 1;
  DAT_805706e4 = 1;
  thunk_FUN_8023f7dc(1);
  FUN_8003c20c();
  DAT_80571124 = 0;
  FUN_80035b6c(0);
  FUN_80035ba0(0);
  FUN_800603f0();
  FUN_8011a4d4();
  FUN_8004b72c((undefined4 *)&DAT_80468ac8,4,0x280,0x1e0,0,&DAT_803d2a80);
  FUN_8004b7a0(&DAT_80468a88,(char *)0x0,&DAT_80468ac8,0);
  FUN_80252494((uint *)&DAT_80468aa8,0,0);
  FUN_802524b0((uint *)&DAT_80468aa8,1,1);
  DAT_80468a80 = 0;
  DAT_80468a84 = 0;
  FUN_8007ab2c();
  iVar1 = FUN_8003c9c8();
  if (iVar1 == 1) {
    FLOAT_80571118 = FLOAT_805723a0;
  }
  else {
    FLOAT_80571118 = FLOAT_805723a4;
  }
  uVar2 = FUN_800a8424();
  FUN_80051980(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = FUN_80209ae0();
  FUN_80050748(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80059ff8();
  uVar2 = FUN_80080494();
  FUN_80053204(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8020dd44();
  thunk_FUN_80211b9c();
  thunk_FUN_80212554(0);
  FUN_80044e78(0,0,0,0,0xffffff);
  DAT_80571110 = 1;
  DAT_80571114 = 0;
  DAT_80571120 = 0;
  return 1;
}
