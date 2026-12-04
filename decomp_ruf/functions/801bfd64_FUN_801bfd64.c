// ===== 801bfd64 FUN_801bfd64 =====

void FUN_801bfd64(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 uint param_5,uint param_6)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  FUN_80004338((uint)(param_1 + 2),param_4,0x10);
  FUN_80004338((uint)(param_1 + 6),param_5,0x10);
  FUN_80004338((uint)(param_1 + 10),param_6,0x10);
  return;
}
