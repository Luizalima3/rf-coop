// ===== 8028f298 FUN_8028f298 =====

undefined4 FUN_8028f298(undefined1 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 auStack_118 [6];
  undefined1 auStack_112 [31];
  undefined1 local_f3;
  undefined1 local_1a;
  undefined1 local_9;
  
  if (param_4 != 0) {
    FUN_8028d2a4(auStack_118,param_1);
    FUN_80004338((uint)auStack_112,param_3,0x1f);
    local_f3 = 0;
    local_9 = 0;
    local_1a = 0;
    if (DAT_8053d644 != (code *)0x0) {
      (*DAT_8053d644)(3,auStack_118);
    }
  }
  return 0;
}
