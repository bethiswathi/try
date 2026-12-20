`timescale 1ns/1ps  // Time unit = 1ns, time precision = 1ps
module mux4x1_behavioral_tb;
  // Declare testbench variables
  reg [3:0] in;       // 4-bit input vector
  reg [1:0] sel;      // 2-bit selector
  wire out;           // Output from the multiplexer
  // Instantiate the Unit Under Test (UUT)
  mux4x1_behavioral uut (
    .in(in),
    .sel(sel),
    .out(out)
  );
  // Test stimulus block
  initial begin
    $display("BEHAVIORAL 4x1 MUX TEST");
  $display("----------------------");
    $display("SEL | IN     | OUT");
    $display("----------------------");
    in = 4'b1010;  // Input pattern
    sel = 2'b00; #10 $display("%b  | %b |  %b", sel, in, out);
    sel = 2'b01; #10 $display("%b  | %b |  %b", sel, in, out);
    sel = 2'b10; #10 $display("%b  | %b |  %b", sel, in, out);
    sel = 2'b11; #10 $display("%b  | %b |  %b", sel, in, out);
    $finish;       // End simulation
  end
  // Dump waveform data for GTKWave
  initial begin
    $dumpfile("mux4x1_behavioral.vcd");     // VCD output file
    $dumpvars(0, mux4x1_behavioral_tb);  // Dump all variables in this module
  end
endmodule

