// ===== 80230e70 FUN_80230e70 =====

undefined4
FUN_80230e70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 in_stack_fffffff8;
  
  if (param_9 != 0) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_OSStateTM_c_803869a8,0x314,s_Error_on_STM_state_event_handler_80386a24,param_12,
                 param_13,param_14,param_15,param_16,in_stack_fffffff8);
  }
  DAT_80571530 = 0;
  if (DAT_804e0c80 == 0x20000) {
    uVar1 = DAT_cc003000;
    if ((uVar1 & 0x10000) == 0) {
      uVar4 = FUN_8022c2b0();
      pcVar2 = DAT_8057153c;
      DAT_80571520 = 1;
      DAT_8057153c = (code *)&DAT_80230e68;
      (*pcVar2)((int)(uVar4 >> 0x20));
      FUN_8022c2d8();
      FUN_8023f934();
    }
    FUN_8022c2b0();
    iVar3 = FUN_8026fd70(DAT_8057152c,0x1000,0x804e0c60,0x20,0x804e0c80,0x20,-0x7fdcf190,0);
    DAT_80571530 = (uint)(iVar3 == 0);
    FUN_8022c2d8();
  }
  if (DAT_804e0c80 == 0x800) {
    uVar4 = FUN_8022c2b0();
    pcVar2 = DAT_80571538;
    DAT_80571538 = (code *)&DAT_80230e6c;
    (*pcVar2)((int)(uVar4 >> 0x20));
    FUN_8022c2d8();
  }
  return 0;
}
