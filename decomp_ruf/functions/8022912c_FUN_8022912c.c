// ===== 8022912c FUN_8022912c =====

void FUN_8022912c(undefined *UNRECOVERED_JUMPTABLE)

{
  FUN_80227824();
  sync(0);
  instructionSynchronize();
                    /* WARNING: Could not recover jumptable at 0x80229150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}
