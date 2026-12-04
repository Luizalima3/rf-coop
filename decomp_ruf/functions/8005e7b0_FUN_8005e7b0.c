// ===== 8005e7b0 FUN_8005e7b0 =====

undefined4
FUN_8005e7b0(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  byte bVar2;
  int iVar1;
  float *pfVar3;
  undefined *puVar4;
  undefined8 uVar5;
  byte local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x100,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8005df48(param_9,0x100);
  if (DAT_805706d0 == 7) {
    puVar4 = (undefined *)(uint)DAT_805724e4;
    local_18 = DAT_805724e4;
    local_17 = DAT_805724e5;
    local_16 = DAT_805724e6;
    local_15 = DAT_805724e7;
    FUN_80051e9c((double)FLOAT_80572434,&local_18);
    FUN_80066ea4(DAT_804863d8);
    FUN_801e666c((int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
    DAT_805710a0 = 1;
    bVar2 = 0xd;
    if (0xc < DAT_805710c0) {
      bVar2 = DAT_805710c0;
    }
    FUN_800523b0((double)FLOAT_80572434,5,bVar2);
    DAT_80571160 = 0;
    DAT_8057115c = DAT_80571158;
    if (*(int *)(param_9 + 0x20) == 0) {
      pfVar3 = (float *)0x0;
      FUN_80073fe4((double)FLOAT_80572430,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   DAT_80571158,DAT_8057116c,0,puVar4,param_13,param_14,param_15,param_16);
    }
    else {
      iVar1 = DAT_80571158 * 0xc;
      puVar4 = &DAT_803366a0 + iVar1;
      local_14 = *(float *)(&DAT_803366a0 + iVar1);
      param_3 = (double)local_14;
      pfVar3 = &local_14;
      local_c = *(undefined4 *)(&DAT_803366a8 + iVar1);
      local_10 = *(float *)(&DAT_803366a4 + iVar1);
      param_2 = (double)local_10;
      FUN_80073fe4((double)FLOAT_80572430,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   DAT_80571158,DAT_8057116c,(int)pfVar3,puVar4,param_13,param_14,param_15,param_16)
      ;
    }
    *(undefined4 *)(param_9 + 0x20) = 0;
    uVar5 = FUN_8005c40c(*(int *)(param_9 + 0x14),DAT_8057115c);
    FUN_8005df40(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x151,pfVar3,
                 puVar4,param_13,param_14,param_15,param_16);
    FUN_8005df48(param_9,0x151);
    *(undefined4 *)(param_9 + 0xc) = 0;
  }
  else {
    FUN_801e6900();
  }
  return 1;
}
