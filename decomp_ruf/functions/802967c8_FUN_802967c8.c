// ===== 802967c8 FUN_802967c8 =====

void FUN_802967c8(uint param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  code *pcVar2;
  undefined2 local_118;
  undefined2 local_116;
  undefined1 auStack_114 [272];
  
  pcVar2 = DAT_8053df74;
  DAT_8053dfa8 = 0;
  bVar1 = DAT_8053df74 != (code *)0x0;
  DAT_8053df74 = (code *)0x0;
  if (bVar1) {
    local_116 = (undefined2)param_3;
    local_118 = param_2;
    FUN_80004338((uint)auStack_114,param_1,param_3);
    (*pcVar2)(&local_118);
  }
  return;
}
