// ===== 802c1e5c FUN_802c1e5c =====

void FUN_802c1e5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int aiStack_28 [7];
  
  iVar1 = FUN_80275a14(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       DAT_80547478 + 0x1434c,(&PTR_s_midi_00_home_button_mid_80398cd0)[param_9],
                       aiStack_28,DAT_80547478,in_r7,in_r8,in_r9,in_r10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_80276134(aiStack_28);
  }
  if (iVar1 == 0) {
    return;
  }
  piVar2 = (int *)FUN_802c19e4(param_9);
  FUN_802ddd44(piVar2,iVar1,*(int **)(DAT_80547478 + 0x146b4),*(int *)(DAT_80547478 + 0x146b8));
  FUN_802dde6c();
  piVar2[0xb8a] = param_9;
  if (param_9 == 0x17) {
LAB_802c1f24:
    puVar3 = (undefined4 *)(DAT_80547478 + 0x1433c);
  }
  else {
    if (param_9 < 0x17) {
      if (param_9 == 4) goto LAB_802c1f24;
    }
    else if (param_9 == 0x19) goto LAB_802c1f24;
    puVar3 = (undefined4 *)(DAT_80547478 + 0x14334);
  }
  if (puVar3[1] == 0) {
    *puVar3 = piVar2;
    puVar3[1] = piVar2;
    piVar2[0xb88] = 0;
    piVar2[0xb89] = 0;
  }
  else {
    *(int **)(puVar3[1] + 0x2e20) = piVar2;
    piVar2[0xb89] = puVar3[1];
    piVar2[0xb88] = 0;
    puVar3[1] = piVar2;
  }
  return;
}
