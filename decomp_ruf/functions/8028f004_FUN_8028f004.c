// ===== 8028f004 FUN_8028f004 =====

void FUN_8028f004(short *param_1)

{
  uint uVar1;
  undefined1 auStack_118 [6];
  undefined1 local_112 [32];
  undefined1 local_f2;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  
  FUN_8028d2a4(auStack_118,&DAT_8053d6ec);
  local_1a = DAT_8053d6f2;
  local_19 = DAT_8053d6f3;
  local_18 = DAT_8053d6f4;
  if ((param_1 == (short *)0x0) || (*param_1 != 0)) {
    local_112[0] = 0;
  }
  else {
    uVar1 = 0x20;
    if ((ushort)param_1[1] < 0x20) {
      uVar1 = (uint)(ushort)param_1[1];
    }
    FUN_80004338((uint)local_112,(uint)(param_1 + 2),uVar1);
    local_f2 = 0;
  }
  (*DAT_8053d644)(2,auStack_118);
  return;
}
