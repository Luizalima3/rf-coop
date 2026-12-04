// ===== 8020bb90 FUN_8020bb90 =====

undefined4 FUN_8020bb90(int param_1)

{
  if (*(undefined4 **)(param_1 + 4) == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return **(undefined4 **)(param_1 + 4);
}
