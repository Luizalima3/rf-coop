// ===== 802661b8 FUN_802661b8 =====

void FUN_802661b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int local_18 [2];
  int local_10;
  
  bVar2 = false;
  bVar1 = false;
  while (!bVar2) {
    iVar3 = FUN_802663cc((int)local_18);
    if (iVar3 == 0) {
      pcVar5 = (char *)0x0;
      if ((bVar1) && (pcVar5 = DAT_80571a18, *DAT_80571a18 == '\0')) {
        iVar3 = FUN_80268fa4();
        if (iVar3 == 0) {
          FUN_8026b2d8(0,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
        }
        bVar1 = false;
      }
      else {
        bVar1 = true;
        param_1 = FUN_80266f40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               pcVar5,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                              );
        param_10 = extraout_r4_00;
      }
    }
    else {
      bVar1 = false;
      if (local_18[0] == 2) {
        puVar4 = FUN_80266d5c(local_10);
        FUN_802670fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar4,
                     param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else if (local_18[0] < 2) {
        if ((local_18[0] != 0) && (-1 < local_18[0])) {
          bVar2 = true;
        }
      }
      else if (local_18[0] == 5) {
        FUN_80268fb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,param_10,
                     param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else if (local_18[0] < 5) {
        FUN_802693bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_18,
                     param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      param_1 = FUN_802662b0((int)local_18);
      param_10 = extraout_r4;
    }
  }
  return;
}
