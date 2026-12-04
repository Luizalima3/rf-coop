// ===== 80100628 FUN_80100628 =====

void FUN_80100628(int param_1)

{
  if (DAT_8057124c == 0) {
    DAT_80571248 = param_1;
    DAT_8057124c = param_1;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    *(int *)(param_1 + 0x38) = DAT_8057124c;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(int *)(DAT_8057124c + 0x3c) = param_1;
    DAT_8057124c = param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x8010066c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x34) + 8))();
  return;
}
