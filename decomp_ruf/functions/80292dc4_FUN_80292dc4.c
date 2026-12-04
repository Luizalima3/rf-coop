// ===== 80292dc4 FUN_80292dc4 =====

void FUN_80292dc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  int iVar2;
  uint in_r7;
  uint in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  pcVar1 = (char *)FUN_80255a0c();
  uVar3 = 0;
  uVar5 = extraout_f1;
  do {
    iVar4 = (uVar3 & 0xff) * 0x20;
    iVar2 = FUN_8028d2d8(pcVar1,&DAT_8053d740 + iVar4);
    if ((iVar2 == 0) && (iVar2 = FUN_8028d2d8(pcVar1,&DAT_80577d30), iVar2 != 0)) {
      if (4 < DAT_80571b80) {
        FUN_8028cc84(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                     s_found_kdev_cb__d__hid_handle_____80393370,uVar3 & 0xff,
                     (uint)(byte)(&DAT_8053d74e)[iVar4],in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
      }
      goto LAB_80292ee8;
    }
    if (4 < DAT_80571b80) {
      in_r7 = (uint)(byte)(&DAT_8053d74e)[iVar4];
      in_r8 = (uint)(byte)(&DAT_8053d754)[iVar4];
      uVar5 = FUN_8028ccb4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                           s_in_use_____d__kdev__d__hid_handl_80393394,
                           (uint)(byte)(&DAT_8053d750)[iVar4],uVar3 & 0xff,in_r7,in_r8,in_r9,in_r10,
                           in_stack_ffffffe8);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  uVar3 = 0;
  iVar2 = 0x10;
  do {
    iVar4 = (uVar3 & 0xff) * 0x20;
    if ((&DAT_8053d750)[iVar4] == '\0') {
      uVar5 = FUN_8028d2a4(&DAT_8053d740 + iVar4,pcVar1);
      break;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (4 < DAT_80571b80) {
    FUN_8028cc84(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s_bta_hh_find_cb___index____d_whil_803933c8,uVar3 & 0xff,0x10,in_r7,in_r8,in_r9,
                 in_r10,in_stack_ffffffe8);
  }
LAB_80292ee8:
  FUN_80255a58();
  return;
}
