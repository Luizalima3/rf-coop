// ===== 80043074 FUN_80043074 =====

void FUN_80043074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  uVar3 = thunk_FUN_80286ab0(&LAB_80043020,FUN_8004303c);
  FUN_802bad68(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar3 >> 0x20),(int)uVar3,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8000443c(-0x7fc40918,0,0x2598);
  DAT_803c1c38 = FLOAT_80572090;
  DAT_803c1c3c = FLOAT_80572094;
  DAT_803c1c40 = FLOAT_80572098;
  DAT_803c1c44 = FLOAT_8057209c;
  DAT_803c1c48 = FLOAT_805720a0;
  DAT_803c1c4c = FLOAT_8057209c;
  DAT_803c1c50 = FLOAT_805720a0;
  DAT_803c1c54 = FLOAT_8057209c;
  DAT_803c1c58 = FLOAT_805720a0;
  DAT_803c1c5c = FLOAT_8057209c;
  DAT_803c1c60 = FLOAT_805720a0;
  DAT_803c1c64 = FLOAT_805720a4;
  DAT_803c1c68 = FLOAT_805720a8;
  DAT_803c1c6c = 0;
  thunk_FUN_80286e0c(&LAB_80042e54);
  DAT_803c1c74 = 0;
  DAT_803c1c70 = 4;
  DAT_803c1c7c = 0;
  FUN_802bb05c();
  puVar2 = &DAT_803bf6e8;
  uVar1 = 0;
  do {
    puVar2[0x254] = 1;
    FUN_802b8350((double)DAT_803c1c44,(double)DAT_803c1c48,uVar1);
    FUN_802b836c((double)DAT_803c1c4c,(double)DAT_803c1c50,uVar1);
    FUN_802b8388((double)DAT_803c1c54,(double)DAT_803c1c58,uVar1);
    FUN_802b83a4((double)DAT_803c1c5c,(double)DAT_803c1c60,uVar1);
    FUN_802b82c0((double)DAT_803c1c64,(double)DAT_803c1c68,uVar1);
    FUN_802b8594(uVar1);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x255;
  } while (uVar1 < 4);
  return;
}
