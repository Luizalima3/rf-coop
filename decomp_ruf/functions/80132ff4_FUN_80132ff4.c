// ===== 80132ff4 FUN_80132ff4 =====

void FUN_80132ff4(uint param_1,uint param_2)

{
  undefined1 auStack_38 [48];
  
  FUN_80004338((uint)auStack_38,param_2,0x24);
  FUN_80004338(param_2,param_1,0x24);
  FUN_80004338(param_1,(uint)auStack_38,0x24);
  return;
}
