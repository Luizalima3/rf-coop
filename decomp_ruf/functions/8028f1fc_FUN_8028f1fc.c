// ===== 8028f1fc FUN_8028f1fc =====

undefined4 FUN_8028f1fc(undefined1 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined1 auStack_118 [6];
  undefined1 auStack_112 [31];
  undefined1 local_f3;
  undefined1 local_1a;
  undefined1 auStack_19 [16];
  undefined1 local_9;
  
  FUN_8028d2a4(auStack_118,param_1);
  FUN_80004338((uint)auStack_112,param_3,0x1f);
  local_f3 = 0;
  FUN_80004338((uint)auStack_19,param_4,0x10);
  local_1a = 1;
  local_9 = 1;
  if (DAT_8053d644 != (code *)0x0) {
    (*DAT_8053d644)(3,auStack_118);
  }
  return 1;
}
