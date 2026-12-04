// ===== 8003dba4 thunk_FUN_80059f1c =====

void thunk_FUN_80059f1c(void)

{
  undefined8 uVar1;
  int aiStack_28 [8];
  int iStack_8;
  int iStack_4;
  
  uVar1 = FUN_8023029c();
  FUN_802304e8((int)((ulonglong)uVar1 >> 0x20),(int)uVar1,aiStack_28);
  thunk_FUN_800407f0(iStack_8 + iStack_4 * 0x10000 + aiStack_28[0]);
  FUN_8003a994(0);
  FUN_80044e78(0,0,0,0,0xffffff);
  FUN_8003c9b0(2);
  return;
}
