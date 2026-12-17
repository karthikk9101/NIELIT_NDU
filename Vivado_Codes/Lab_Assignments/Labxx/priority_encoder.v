module priority_encoder_4to2 (
    input  wire [3:0] d,      // Inputs: d[3] highest priority, d[0] lowest
    output reg  [1:0] y,      // 2-bit encoded output
    output reg        valid   // High when at least one input bit is 1
);

    always @(*) begin
        valid = 1'b1;
        casex (d)
            4'b1xxx: y = 2'b11; // Highest priority
            4'b01xx: y = 2'b10;
            4'b001x: y = 2'b01;
            4'b0001: y = 2'b00; // Lowest priority
            default: begin
                y     = 2'b00;
                valid = 1'b0; // No active input
            end
        endcase
    end

endmodule