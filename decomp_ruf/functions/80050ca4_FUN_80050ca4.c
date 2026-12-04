// ===== 80050ca4 FUN_80050ca4 =====

void FUN_80050ca4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,uint param_12)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  while (puVar3 == (undefined4 *)0x0) {
    puVar3 = FUN_800509cc();
  }
  if (param_10 == 0) {
    uVar1 = FUN_80037178(param_9);
  }
  else {
    uVar1 = FUN_800371a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  puVar3[1] = param_9;
  puVar3[2] = param_10;
  puVar3[3] = 0;
  puVar3[4] = param_12;
  puVar3[5] = 0;
  puVar3[6] = &LAB_800509c0;
  puVar3[7] = FUN_800508bc;
  puVar3[10] = 0;
  puVar3[0xb] = DAT_803c8648 + 3U & 0xfffffffc;
  puVar3[0xc] = DAT_803c864c + 0x1fU & 0xffffffe0;
  puVar3[0xe] = param_11;
  puVar3[0x12] = uVar1;
  FUN_80227738(param_12,uVar1);
  uVar2 = FUN_8007b03c(&DAT_803c865c,puVar3);
  *puVar3 = uVar2;
  puVar3[0x10] = DAT_803c8640;
  puVar3[0x11] = DAT_803c8644;
  return;
}
